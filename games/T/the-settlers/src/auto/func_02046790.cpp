/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02046790 -> func_02045c34 */
/* func_02046790: this-adjusting thunk (this -= 88) of the override func_02045c34 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02045c34(void);

struct ThunkB0_main_02046790 {
    virtual void Base0Key();
    char pad[84];
};
struct ThunkB1_main_02046790 {
    virtual void Target();
};
struct Thunk_main_02046790 : ThunkB0_main_02046790, ThunkB1_main_02046790 {
    virtual void Key();
    void Target();
};

void Thunk_main_02046790::Key() {}
