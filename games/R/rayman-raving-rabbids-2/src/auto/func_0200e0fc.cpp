/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0200e0fc -> func_0200d7a4 */
/* func_0200e0fc: this-adjusting thunk (this -= 4) of the override func_0200d7a4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0200d7a4(void);

struct ThunkB0_main_0200e0fc {
    virtual void Base0Key();
};
struct ThunkB1_main_0200e0fc {
    virtual void Target();
};
struct Thunk_main_0200e0fc : ThunkB0_main_0200e0fc, ThunkB1_main_0200e0fc {
    virtual void Key();
    void Target();
};

void Thunk_main_0200e0fc::Key() {}
