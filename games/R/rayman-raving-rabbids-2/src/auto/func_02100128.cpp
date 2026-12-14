/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02100128 -> func_0210005c */
/* func_02100128: this-adjusting thunk (this -= 4) of the override func_0210005c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0210005c(void);

struct ThunkB0_main_02100128 {
    virtual void Base0Key();
};
struct ThunkB1_main_02100128 {
    virtual void Target();
};
struct Thunk_main_02100128 : ThunkB0_main_02100128, ThunkB1_main_02100128 {
    virtual void Key();
    void Target();
};

void Thunk_main_02100128::Key() {}
