/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020723c4 -> func_0207239c */
/* func_020723c4: this-adjusting thunk (this -= 16) of the override func_0207239c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0207239c(void);

struct ThunkB0_main_020723c4 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_020723c4 {
    virtual void Target();
};
struct Thunk_main_020723c4 : ThunkB0_main_020723c4, ThunkB1_main_020723c4 {
    virtual void Key();
    void Target();
};

void Thunk_main_020723c4::Key() {}
