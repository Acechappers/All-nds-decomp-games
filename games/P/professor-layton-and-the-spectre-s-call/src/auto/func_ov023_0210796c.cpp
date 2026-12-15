/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov023_0210796c -> func_ov023_02106498 */
/* func_ov023_0210796c: this-adjusting thunk (this -= 276) of the override func_ov023_02106498 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov023_02106498(void);

struct ThunkB0_ov023_0210796c {
    virtual void Base0Key();
    char pad[272];
};
struct ThunkB1_ov023_0210796c {
    virtual void Target();
};
struct Thunk_ov023_0210796c : ThunkB0_ov023_0210796c, ThunkB1_ov023_0210796c {
    virtual void Key();
    void Target();
};

void Thunk_ov023_0210796c::Key() {}
