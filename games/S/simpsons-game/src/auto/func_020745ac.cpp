/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020745ac -> func_02074570 */
/* func_020745ac: this-adjusting thunk (this -= 16) of the override func_02074570 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02074570(void);

struct ThunkB0_main_020745ac {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_020745ac {
    virtual void Target();
};
struct Thunk_main_020745ac : ThunkB0_main_020745ac, ThunkB1_main_020745ac {
    virtual void Key();
    void Target();
};

void Thunk_main_020745ac::Key() {}
