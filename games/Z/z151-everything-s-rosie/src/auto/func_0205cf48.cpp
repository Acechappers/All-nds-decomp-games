/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0205cf48 -> func_0205c78c */
/* func_0205cf48: this-adjusting thunk (this -= 36) of the override func_0205c78c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0205c78c(void);

struct ThunkB0_main_0205cf48 {
    virtual void Base0Key();
    char pad[32];
};
struct ThunkB1_main_0205cf48 {
    virtual void Target();
};
struct Thunk_main_0205cf48 : ThunkB0_main_0205cf48, ThunkB1_main_0205cf48 {
    virtual void Key();
    void Target();
};

void Thunk_main_0205cf48::Key() {}
