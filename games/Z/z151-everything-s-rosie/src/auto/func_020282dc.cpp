/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020282dc -> func_020282d0 */
/* func_020282dc: this-adjusting thunk (this -= 56) of the override func_020282d0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020282d0(void);

struct ThunkB0_main_020282dc {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_main_020282dc {
    virtual void Target();
};
struct Thunk_main_020282dc : ThunkB0_main_020282dc, ThunkB1_main_020282dc {
    virtual void Key();
    void Target();
};

void Thunk_main_020282dc::Key() {}
