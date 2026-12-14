/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov009_02185ad8 -> func_ov009_021852ac */
/* func_ov009_02185ad8: this-adjusting thunk (this -= 60) of the override func_ov009_021852ac in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov009_021852ac(void);

struct ThunkB0_ov009_02185ad8 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov009_02185ad8 {
    virtual void Target();
};
struct Thunk_ov009_02185ad8 : ThunkB0_ov009_02185ad8, ThunkB1_ov009_02185ad8 {
    virtual void Key();
    void Target();
};

void Thunk_ov009_02185ad8::Key() {}
