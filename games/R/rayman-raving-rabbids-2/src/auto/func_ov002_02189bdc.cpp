/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov002_02189bdc -> func_ov002_02187ac8 */
/* func_ov002_02189bdc: this-adjusting thunk (this -= 60) of the override func_ov002_02187ac8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_02187ac8(void);

struct ThunkB0_ov002_02189bdc {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov002_02189bdc {
    virtual void Target();
};
struct Thunk_ov002_02189bdc : ThunkB0_ov002_02189bdc, ThunkB1_ov002_02189bdc {
    virtual void Key();
    void Target();
};

void Thunk_ov002_02189bdc::Key() {}
