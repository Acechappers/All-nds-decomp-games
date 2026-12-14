/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020df904 -> func_020df838 */
/* func_020df904: this-adjusting thunk (this -= 4) of the override func_020df838 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020df838(void);

struct ThunkB0_main_020df904 {
    virtual void Base0Key();
};
struct ThunkB1_main_020df904 {
    virtual void Target();
};
struct Thunk_main_020df904 : ThunkB0_main_020df904, ThunkB1_main_020df904 {
    virtual void Key();
    void Target();
};

void Thunk_main_020df904::Key() {}
