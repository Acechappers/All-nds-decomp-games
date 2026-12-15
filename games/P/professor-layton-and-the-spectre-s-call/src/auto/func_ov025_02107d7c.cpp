/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov025_02107d7c -> func_ov025_02107cac */
/* func_ov025_02107d7c: this-adjusting thunk (this -= 276) of the override func_ov025_02107cac in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov025_02107cac(void);

struct ThunkB0_ov025_02107d7c {
    virtual void Base0Key();
    char pad[272];
};
struct ThunkB1_ov025_02107d7c {
    virtual void Target();
};
struct Thunk_ov025_02107d7c : ThunkB0_ov025_02107d7c, ThunkB1_ov025_02107d7c {
    virtual void Key();
    void Target();
};

void Thunk_ov025_02107d7c::Key() {}
