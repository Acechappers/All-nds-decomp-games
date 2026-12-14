/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020aa380 -> func_020a7cac */
/* func_020aa380: this-adjusting thunk (this -= 56) of the override func_020a7cac in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020a7cac(void);

struct ThunkB0_main_020aa380 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_main_020aa380 {
    virtual void Target();
};
struct Thunk_main_020aa380 : ThunkB0_main_020aa380, ThunkB1_main_020aa380 {
    virtual void Key();
    void Target();
};

void Thunk_main_020aa380::Key() {}
