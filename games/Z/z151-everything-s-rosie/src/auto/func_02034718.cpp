/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02034718 -> func_020346bc */
/* func_02034718: this-adjusting thunk (this -= 32) of the override func_020346bc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020346bc(void);

struct ThunkB0_main_02034718 {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_02034718 {
    virtual void Target();
};
struct Thunk_main_02034718 : ThunkB0_main_02034718, ThunkB1_main_02034718 {
    virtual void Key();
    void Target();
};

void Thunk_main_02034718::Key() {}
