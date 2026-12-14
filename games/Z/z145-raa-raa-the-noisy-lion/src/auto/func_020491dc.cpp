/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020491dc -> func_02047df4 */
/* func_020491dc: this-adjusting thunk (this -= 32) of the override func_02047df4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02047df4(void);

struct ThunkB0_main_020491dc {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_020491dc {
    virtual void Target();
};
struct Thunk_main_020491dc : ThunkB0_main_020491dc, ThunkB1_main_020491dc {
    virtual void Key();
    void Target();
};

void Thunk_main_020491dc::Key() {}
