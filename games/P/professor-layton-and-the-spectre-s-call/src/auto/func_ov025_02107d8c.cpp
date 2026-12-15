/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov025_02107d8c -> func_ov025_021064e0 */
/* func_ov025_02107d8c: this-adjusting thunk (this -= 276) of the override func_ov025_021064e0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov025_021064e0(void);

struct ThunkB0_ov025_02107d8c {
    virtual void Base0Key();
    char pad[272];
};
struct ThunkB1_ov025_02107d8c {
    virtual void Target();
};
struct Thunk_ov025_02107d8c : ThunkB0_ov025_02107d8c, ThunkB1_ov025_02107d8c {
    virtual void Key();
    void Target();
};

void Thunk_ov025_02107d8c::Key() {}
