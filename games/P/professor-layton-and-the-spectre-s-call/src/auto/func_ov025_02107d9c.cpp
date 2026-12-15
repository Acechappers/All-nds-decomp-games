/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov025_02107d9c -> func_ov025_02107be4 */
/* func_ov025_02107d9c: this-adjusting thunk (this -= 276) of the override func_ov025_02107be4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov025_02107be4(void);

struct ThunkB0_ov025_02107d9c {
    virtual void Base0Key();
    char pad[272];
};
struct ThunkB1_ov025_02107d9c {
    virtual void Target();
};
struct Thunk_ov025_02107d9c : ThunkB0_ov025_02107d9c, ThunkB1_ov025_02107d9c {
    virtual void Key();
    void Target();
};

void Thunk_ov025_02107d9c::Key() {}
