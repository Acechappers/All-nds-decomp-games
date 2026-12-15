/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020489bc -> func_02047568 */
/* func_020489bc: this-adjusting thunk (this -= 32) of the override func_02047568 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02047568(void);

struct ThunkB0_main_020489bc {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_020489bc {
    virtual void Target();
};
struct Thunk_main_020489bc : ThunkB0_main_020489bc, ThunkB1_main_020489bc {
    virtual void Key();
    void Target();
};

void Thunk_main_020489bc::Key() {}
