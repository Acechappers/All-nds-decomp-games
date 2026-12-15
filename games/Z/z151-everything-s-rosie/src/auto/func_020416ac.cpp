/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020416ac -> func_02041670 */
/* func_020416ac: this-adjusting thunk (this -= 32) of the override func_02041670 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02041670(void);

struct ThunkB0_main_020416ac {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_020416ac {
    virtual void Target();
};
struct Thunk_main_020416ac : ThunkB0_main_020416ac, ThunkB1_main_020416ac {
    virtual void Key();
    void Target();
};

void Thunk_main_020416ac::Key() {}
