/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0207cdbc -> func_0207b68c */
/* func_0207cdbc: this-adjusting thunk (this -= 16) of the override func_0207b68c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0207b68c(void);

struct ThunkB0_main_0207cdbc {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_0207cdbc {
    virtual void Target();
};
struct Thunk_main_0207cdbc : ThunkB0_main_0207cdbc, ThunkB1_main_0207cdbc {
    virtual void Key();
    void Target();
};

void Thunk_main_0207cdbc::Key() {}
