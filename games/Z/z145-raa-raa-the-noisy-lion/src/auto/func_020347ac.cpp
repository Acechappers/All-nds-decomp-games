/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020347ac -> func_02034368 */
/* func_020347ac: this-adjusting thunk (this -= 28) of the override func_02034368 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02034368(void);

struct ThunkB0_main_020347ac {
    virtual void Base0Key();
    char pad[24];
};
struct ThunkB1_main_020347ac {
    virtual void Target();
};
struct Thunk_main_020347ac : ThunkB0_main_020347ac, ThunkB1_main_020347ac {
    virtual void Key();
    void Target();
};

void Thunk_main_020347ac::Key() {}
