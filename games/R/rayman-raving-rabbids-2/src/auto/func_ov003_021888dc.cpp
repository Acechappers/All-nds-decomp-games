/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov003_021888dc -> func_ov003_02182eec */
/* func_ov003_021888dc: this-adjusting thunk (this -= 4) of the override func_ov003_02182eec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov003_02182eec(void);

struct ThunkB0_ov003_021888dc {
    virtual void Base0Key();
};
struct ThunkB1_ov003_021888dc {
    virtual void Target();
};
struct Thunk_ov003_021888dc : ThunkB0_ov003_021888dc, ThunkB1_ov003_021888dc {
    virtual void Key();
    void Target();
};

void Thunk_ov003_021888dc::Key() {}
