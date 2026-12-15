/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020489ac -> func_02048220 */
/* func_020489ac: this-adjusting thunk (this -= 32) of the override func_02048220 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02048220(void);

struct ThunkB0_main_020489ac {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_020489ac {
    virtual void Target();
};
struct Thunk_main_020489ac : ThunkB0_main_020489ac, ThunkB1_main_020489ac {
    virtual void Key();
    void Target();
};

void Thunk_main_020489ac::Key() {}
