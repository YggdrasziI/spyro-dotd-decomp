# Matching techniques

Techniques found on this project, each with the unit where it was proven (game code
GC/3.0a5.2, see `notes/COMPILER.md`; library units with their own flags). The
catalogue of Monster Lab (same compiler) in `mlab-decomp/notes/MATCHING.md` and the
digest `tools/common/docs/mwcceppc.md` are leads: a technique proven there is a
hypothesis here until a function of this game matches with it.

## Loads, aliasing and `const`

- A load from `this` placed before stores through other pointers: the method is `const`
  (`fn_80016B7C`, 80.6 % without `const`). Same for a load from `this` placed before the
  saves of registers at the start of a function (`fn_800194A8` of `UnkList`, 76.5 %).
- `--mSize` inside the argument of a call lets the store move after the computation of the
  other arguments; a separate `mSize--;` stores first (`fn_80019118`, 41.7 %).
- A literal given to a `const float&` parameter makes one 4-byte object in `.sdata` for each
  use, even with the same value (`vf30` of `unit_80016EB0`: 12 objects).

## Registers and stack

- Saved registers swapped between a result and a parameter or an address: write the
  condition as the returned expression (`return a < b && c < d;`) instead of a `bool`
  variable (`fn_8001813C`), and a call as the argument of another call instead of a local
  variable (`fn_80018278`). One counter declared before an `if` / `else if` and shared by
  their loops gives each loop its own register (`vf30` of `unit_80016EB0`).
- Two saved registers swapped between a loop counter and a local computed just before the
  loop: declare the counter before that local (`fn_8001B760`, 83.1 %).
- A local object whose constructor is not called, aligned to 8 bytes and reached through an
  address kept in a register: storage of another type with a reference on it
  (`double storage[8]; UnkMatrix& matrix = *(UnkMatrix*)storage;`, `fn_8001AC1C`).
- `addi r3, r1, N` and a call with three floats, no constructor before and a destructor
  after: the callee is a constructor, even if its code looks like a setter (0x80015794).
- `clrlwi rA, rA, 24` between the `andc` and the `or` of a one-byte field: two statements,
  `m0 &= ~mask; m0 |= value << bit;` (`fn_8001BA44`).
- `-opt nopeephole` (per unit) signs: vtable address built in `r0`
  (`addi r0, r4, ...`), epilogue `lwz r0` before `lwz r31`, `extsh` + `cmpwi` kept
  apart, no `mr.` (`unit_8032E43C`). Code near 0x8000CB40 has the opposite (peephole
  on).

- A class given by value: the caller constructs the copy in the argument
  (`vfE0(UnkVec3 position, UnkVec3 direction, unsigned char)`), no named local needed. The
  type of the other parameters counts: with `unsigned char` instead of `bool`, the load of
  the last argument comes after the load of the vtable (`unit_8001C844`).
- `extsb. r29, r26`: the result of the last comparison is in a variable of its own, an `int`
  that receives a `signed char` (`fn_8001CD54`); with a `signed char` the two share a
  register.
- A saved register off by one for a pointer used at the start of a block: declare a local
  that comes later (`int width;`) at the start of the block and assign it at its place
  (`fn_8001DFEC`).

## Floats

- The constants of an expression enter `.sdata2` in the order of the statements, and an
  expression of one statement may put them in another order: split it when the DOL's order
  differs. `x / 2.0f` gives `fmuls f1, f1, f0` with 0.5 where `0.5f * x` and `x * 0.5f`
  give `fmuls f1, f0, f1` (`fn_8001DFEC`).
- The result of a function stored twice (`a = b = f()`) goes through `frsp` with the first
  store after the next instructions; `a = f(); b = a;` keeps both stores together
  (`vf174` of `unit_8002B148`).
- `fmuls` with its operands swapped: put one factor in a local variable (`time * length`
  against `length * (x / 32767.0f)`, `vf1D8`). `x / 4.0f` gives `x * const`, the reverse of
  `x * 0.25f` (`vf150`).
- A `lfs f1` of a constant before a call, for nothing: the function has a `float` parameter
  that it does not use (`IKHkEnemy::fn_8002621C`).

## Inlining and emission order

- RTTI (`__RTTI__<class>` in `.sdata`, name strings and base lists in `.data`) is
  emitted as weak or local copies in every unit that emits a vtable; the linker keeps
  the first unit's copy and strips the others. Rename the RTTI symbols in
  `symbols.txt` to the compiler's names and leave them in the unit that holds them
  (`unit_8032E43C`: IKAnchor RTTI lives in the unit at 0x80327260).
- Virtual functions that the DOL has only in another unit (probably inline in the
  original header): declare them out of line so this unit does not emit copies
  (`vfC`, `vf5C` of IKAnchor).
- Inline functions are never inlined in game code (`-inline off`) and follow the
  `__sinit`, one block per source file in order of first use (`-sym on`, see
  `notes/COMPILER.md`, "Headers"). A function in the wrong place therefore means a wrong
  header: move its definition to another file. `IKSerializable`'s constructor sits apart
  from its class, so it is in `IKSerializable.inl` (`unit_8000C4E0`).
- The `__sinit` goes with the functions of the file that holds the first static object it
  builds. When this object comes from a header, the `__sinit` is in the block of that header,
  after the inline functions of the others (`UnkFloat2.h`, `unit_80016EB0`).
- A destructor before the `__sinit` that registers it, with the constructor after: another
  function of the unit uses the destructor first (`UnkFloat2`, `unit_80016EB0`).
- A constructor or destructor defined in the class body and one the compiler generates
  do not land at the same place: try both (`CKChoreography`, `IKBaseClass`: written in
  the class).
- `main.dol` differs everywhere although every unit is at 100 %: an object that nothing
  references (a class only created through the class registry) is dropped whole by the
  linker, `__sinit` included. Give one of its global symbols to `force_active` in
  `config.yml` (`unit_80019E10`, `unit_8001C0E0`).
- An object can be left with inline functions only, when the linker strips its own
  functions. Signs: no `__sinit`, no data, callers only in later units, blocks that start
  with constructors. Functions that use them in the order of the blocks bring them back
  (`unit_8000D808`).
- Copy constructors and `operator=` in a block of their own, away from the constructor:
  an `.inl` file included at the end of the header (`UnkVec3.inl`, `UnkStream.inl`).
- The functions that construct an element of a container are free templates in their own
  header (`UnkArrayBase.h`), not static methods of the container: only then does the
  element's constructor come before the container's reallocation (0x800122AC before
  0x800122F0, `unit_80010D30`). They share it with the base of the arrays and with the
  placement `operator new`, see the next point.
- A whole block in the wrong place, its functions being in the right order: the header also
  holds something that the unit uses earlier, or later. The functions that construct elements
  come before the flags of `unit_8001F3C0`, which are used first: they are in the header of
  `UnkArrayBase`, whose constructor is needed sooner. Check such a move on every earlier unit;
  a right one can make stand-in functions useless (three here).
- A constructor the compiler generates goes in the block of the file it is reading at that
  time: `new (p) T;` puts it after the placement `operator new` when that is in another
  header and is needed for the first time (`UnkFightArrival`, `unit_8001F3C0`).
- dtk can merge an empty function (`blr`) with the next one: split the symbol in `symbols.txt` (0x8000FE74, 0x8001E974).
- A base destructor emitted after the derived one, both last: the derived one in the
  class body, the base one in an `.inl` (`CKHkSquadCpnt`, `unit_8000DB80`).
- Template functions defined outside the class without `inline` come after every inline
  function of their header, grouped by class: the class named last in the sources comes
  first. `UnkList` (`unit_8000DF34`): destructor, add and remove of the list of hooks,
  then the destructor of the list of groups.
- The order of references inside one expression counts: `a()->f() <= b()->g() - 1.0f` in
  a single condition puts `f` before `g`, while the code calls `g` first
  (`fn_8000E8B8` of `unit_8000DF34`).
- Inline virtual functions follow the vtables that use them, from the last entry to the
  first. A class whose vtable is in another object does not count; a class of the unit
  with only inline functions does, even when the linker strips it. Three stand-in classes
  derived from `IKGroup<IKHkEnemy>`, `IKUpdatable` and `IKLife`, in this order, give the
  DOL's order in `unit_8000DF34`.
- That order is the reverse of the declarations in the class, not of the vtable slots:
  `vf7C` and `vf74` of `CKGrpSquad` come before `vfD0`, so the class declares them after it
  (`unit_80010D30`).
- Moving a virtual function into the class body changes other units that include the
  header, even when they do not emit it: with `CKGrpSquad::vfC` inline, the stand-in class
  of `unit_8000DF34` needs a `vfC` of its own.
- Template classes: constructor and destructor come in the order in which the compiler first
  needs them. `IKGroup<IKHkEnemy>` has the destructor first (inline destructor of a derived
  class, then its constructor in the `.cpp`); `IKGroup<IKHook>` has the constructor first,
  which a class with an inline constructor before the other gives (`unit_800159A8`).
- The first unit of the link order keeps the shared copies: only there does the order of
  a header's functions show completely. Check a shared header against that unit.
- `objdiff` pairs functions by name and does not see a wrong order: only the linked DOL
  does (`main.dol: OK` with the unit `Matching`).

- `andc` for `(a >> n) & ~(-1 << w)`: shift into a local variable first, then mask it. In one
  expression the compiler emits `not` and `and` (`UnkFlags32::fn_800279E0`, `unit_80024524`).
- `cmplwi` instead of `cmpwi`, or no `clrlwi` after a call: the function called returns an
  unsigned type, or a `bool` compared with `true` (`vf1C`, `vf108`, `unit_80024524`).
- `stb` of a value, with a `clrlwi` of the same register that is compared: the test reads the
  field back (`mAA = value; if (mAA == true)`), it does not test the parameter
  (`CKHkS08Weapon::fn_8002A320`, `unit_800294DC`).
- A temporary passed as an argument is in another register than a local variable used only
  there: write the call in the argument list (`CKHkS08Shield::vfC8`, `unit_80028E64`).
- A template member used for the first time in a function comes after the blocks of the other
  functions called there. Before them in the DOL: something used it sooner, such as an unused
  inline method of an earlier header (`UnkStrippedList`, `unit_80028E64`).
- Copies of a small structure with fields of several sizes: the assignment `a = b` calls the
  implicit operator (a function, field by field), while `T a = b;` and a constructor's
  initializer list copy words in place. A call in one place and words in another for the same
  type tell which form each used (`UnkSquadSpawn`, 0x800150F0 and 0x800155B8).
- An inline virtual function is also emitted by a unit that only calls it through the vtable:
  `vfDC` and `vfD8` of `IKHkEnemy`, `vf168` of `IKGrpEnemy` (`unit_80013250`).
- Two vtables of one unit come in the reverse order of their classes in the source: the class
  whose vtable comes first is defined last. `CKEnemyAnimControlParams.h` is included between
  `IKHook.h` and `IKHkEnemy` (`unit_80024524`).
- One inline function of a block out of place, whatever its position in the class: it is in the
  `.inl` of the header, or belongs to the derived class (`CSGLeaf::fn_800288DC`,
  `CTrailNodeFx::fn_80028D7C`, `CParticlesNodeFx::fn_8002888C`, `unit_80024524`).
- The functions of one header in an order that no expression gives: they are in several
  headers. `a()->f()` puts `f` before `a`; two statements go to the end of what `a` needs
  before `f`. `CAnimationBlenderUpdater` / `UnkAnimState` / `CBlenderUpdater` /
  `UnkAnimBlender` (`unit_8002B148`).
- A function that a template needs comes after the headers used by the code that needed the
  template; a base class that is not a template brings it back to the first use
  (`UnkStateMachineBase`, `unit_8002B148`).
- The destructor of a small class after its setters: defined in an `.inl`
  (`UnkFloatFollower`); after the constructor: in the class (`UnkVec3Follower`).
- The call of a virtual function through a pointer to a template class emits the body of this
  function, not those of the others (`TVectorAnimationMark<unsigned int, false>::vf24`).

## Data layout

- A dtk-inferred object size can include the alignment padding after the object;
  objdiff then scores the data below 100 %. Set the size from the code or from the
  compiled object (`signal.c`: `signal_funcs` 0x1C, dtk said 0x20; `ansi_fp.c`:
  `@stringBase0` 0xDD, dtk said 0xE0; `alloc.c`: `init` 1 byte, dtk said 8; `string.c`: `""` in `.sdata2` 1 byte, dtk
  said 8). dtk may also make the padding its own `lbl_` symbol at the end of a
  section: remove it when nothing uses it (`dvdDeviceError.c`, `.rodata` 0x804C26AC).
- Compiler-generated data names (`@980`, `pow_10$560`, `protopool$244`) are paired by
  position; the `lbl_` names can stay, only the sizes must agree.

- Library sources may define functions this DOL lacks; the linker dead-strips
  unreferenced functions, so leave them in (`ptmf.c`, `runtime.c`). Exception: a
  function compiled with `-Cpp_exceptions on` leaves its `extab` / `extabindex`
  entries in the object and objdiff scores the unit's data below 100 %; put such
  functions under `#if 0` (`ansi_files.c`, `buffer_io.c`, `direct_io.c`, `file_io.c`).
  Same for a function whose string literals are absent from the DOL's `.data`: the
  linker strips them with it, objdiff does not (`SIGetTypeString` in `SIBios.c`), and for float
  constants in `.sdata2` (`C_MTXPerspective` in `mtx44.c`).
- A `static inline` function that the DOL also keeps as a global function: make it a
  plain global function; under `-ipa file` the compiler still inlines it into earlier
  callers (`VIGetScanMode` into `VIInit`).
- Data below 100 % with identical bytes: look for a relocation dtk invented in the
  target object (`objdump -r` on `build/RO8P7D/obj/<unit>.o`) and block it in
  `config.yml` (`gammaSet` in `vi3in1.c`).
  Conversely, re-enable a function mlab disabled when this DOL has it (`mbstowcs` in
  `mbstring.c`). A function the DOL lacks but that a kept function inlines is marked
  `inline` instead, so it is still inlined but not emitted (`strtol` in `strtoul.c`,
  as mlab did for `strtod` in `strtold.c`).

- Strings of dead-stripped functions kept in the DOL's `.data` (the linker strips the
  function, not the string pool): emit them from a stand-in function at the same place
  in the file, as tp's `OSNet.c` does with `dummyStrings` (`OSLaunch.c`).
- A constant that looks like an address (`OSPhysicalToCached(0x4000)` = 0x80004000)
  gets a dtk relocation to the symbol there; block it with `block_relocations` in
  `config.yml` (`OSInit` in `OS.c`).
- Porting a reference library unit by unit: pair each relocation of the reference's
  compiled object with this DOL's reference at the same offset of the same function;
  this gives every data section's start and the names of referenced symbols
  (RVL_SDK `os/`). Then copy the data symbol sizes of the compiled object into
  `symbols.txt` (dtk merges or splits strings and pads sizes). `tools/wii/ref_port.py`
  does both (`plan`, `names`, `fixdata`; see `notes/REFERENCES.md`).

- `mullw rD, rD, rB` versus `mullw rD, rB, rD`: swap the operands of `*` in the
  source (`calloc` in `alloc.c`: `size * nmemb`).
- `add` operands swapped in an inlined rounding macro that swapping the source
  operands does not fix: try another reference's version of the function, written with
  separate statements (`OSAllocFromMEM1ArenaLo` in `OSArena.c`: tp's version matches,
  mlab's does not).

## Control flow

- `beq` over an unconditional `b` to the common return (`vf30__8IKAnchor`): a
  `switch` with a single `case 0` under `-opt nopeephole`; `if (!x)` gives `bne`.

- `x < y ? 0 : x - y` on sign-extended values: only `if (x < y) { return 0; } return x - y;`
  gives `subfc`/`srwi`/`srwi`/`subfe`/`andc`. The test `x > y` gives `and`, `x >= y` in a
  `?:` gives `xoris` (`fn_80014F28`, `unit_80013250`).
- `x == 5 || x == 6` on a byte gives `addi -5` and `cmplwi 1`; `case 5: case 6:` gives two
  signed comparisons.
- A jump table where most entries are the end of the `switch`: the cases that only `break` are
  needed for the compiler to make a table, but not all of them, the holes go to the end as
  well. With every value listed the compiler drops the table (`vf174`, `vf178` of
  `unit_8002B148`).
- Two branches in a row to the end of the function after the tests of a `switch`: one more
  `case` with only `break` (the phase 2 of the states of CKHkS08Enemy).
- `case 1: case 2:` before or after `case 0:` follows the order in the source.
- `if (a() == b())` calls `b` first when it is the simpler one: a local variable for either
  adds `clrlwi` or changes the registers (`vf154` of `unit_8002B148`).
- `addi r3, r3, 2` after `cntlzw`, without `clrlwi`: `if (x == 0) { return 1; } return 2;`, not
  a variable.

## Bit fields and hardware registers

- An assignment operator that ends with `mr r3, r4` returns its argument: `return other;`
  with a const reference as return type (`UnkGetter`, 0x8001317C).

## Loops

- `bge end` then an unconditional `b` to the loop's start, where a plain `for` ends with
  `blt`: the condition has a second test that the compiler knows to be true, e.g.
  `i < count && !found` with `found = true; break;` in the body (`vf80` of
  `unit_80010D30`).

## Temporaries and registers

- The address of a 4-byte zero of `.sdata` passed to a function: a literal `0` given to a
  `const int&` parameter. With a pointer type the temporary goes on the stack
  (`fn_8000F248` of `unit_8000DF34`: the array holds integers, not pointers).
- `stmw` in a function that saves no float register, `_savegpr_N` in those that do:
  `-use_lmw_stmw on` (in `cflags_game`).
- Only the registers of loop counters differ: declare some locals at the start of the
  block and leave the others at their first use. A random search over these choices found
  the one of `fn_8000E8B8` (`unit_8000DF34`) in 300 tries.
- Two groups of template functions of the same size (the size and element functions of two
  vectors) in the wrong order: objdiff shows 100 %, only the link fails. The order follows
  the first use in the file, and each group has its own order: those first used by the save
  function can come in another order than those first used by the load function
  (`unit_80022BD0`, with a stand-in before the save function).
- An empty-looking test in the DOL (`if (a == 0 && b == 0)` then both ways lead to the end of
  the function) is an early `return` in a branch of an `if`/`else`; an empty body gives
  nothing.

## Unsolved patterns

- `IKSerializable::vfC` (0x8000CCA0) is the last of its header's block in the DOL; the
  compiler puts it after `vf34`. Declaration orders, constructor and destructor
  placements, call forms and inlining options do not move it. Another class of the unit
  that derives from `IKSerializable` without its own `vfC`, used anywhere in the unit,
  gives the DOL's order. `unit_8000C4E0` uses a stand-in for it (`UnkStripped`), which the
  linker strips; the original class, if there was one, is unknown.
