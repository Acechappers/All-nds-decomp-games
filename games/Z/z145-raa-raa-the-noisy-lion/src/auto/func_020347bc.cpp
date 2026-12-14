/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020347bc -> func_02034338 */
/* func_020347bc: this-adjusting thunk (this -= 28) of the override func_02034338 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02034338(void);

struct ThunkB0_main_020347bc {
    virtual void Base0Key();
    char pad[24];
};
struct ThunkB1_main_020347bc {
    virtual void Target();
};
struct Thunk_main_020347bc : ThunkB0_main_020347bc, ThunkB1_main_020347bc {
    virtual void Key();
    void Target();
};

void Thunk_main_020347bc::Key() {}
