/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020550dc -> func_02053094 */
/* func_020550dc: this-adjusting thunk (this -= 32) of the override func_02053094 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02053094(void);

struct ThunkB0_main_020550dc {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_020550dc {
    virtual void Target();
};
struct Thunk_main_020550dc : ThunkB0_main_020550dc, ThunkB1_main_020550dc {
    virtual void Key();
    void Target();
};

void Thunk_main_020550dc::Key() {}
