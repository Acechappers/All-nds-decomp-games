/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0207cddc -> func_0207c274 */
/* func_0207cddc: this-adjusting thunk (this -= 16) of the override func_0207c274 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0207c274(void);

struct ThunkB0_main_0207cddc {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_0207cddc {
    virtual void Target();
};
struct Thunk_main_0207cddc : ThunkB0_main_0207cddc, ThunkB1_main_0207cddc {
    virtual void Key();
    void Target();
};

void Thunk_main_0207cddc::Key() {}
