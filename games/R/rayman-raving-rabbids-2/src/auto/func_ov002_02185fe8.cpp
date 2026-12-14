/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov002_02185fe8 -> func_ov002_02185c04 */
/* func_ov002_02185fe8: this-adjusting thunk (this -= 4) of the override func_ov002_02185c04 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_02185c04(void);

struct ThunkB0_ov002_02185fe8 {
    virtual void Base0Key();
};
struct ThunkB1_ov002_02185fe8 {
    virtual void Target();
};
struct Thunk_ov002_02185fe8 : ThunkB0_ov002_02185fe8, ThunkB1_ov002_02185fe8 {
    virtual void Key();
    void Target();
};

void Thunk_ov002_02185fe8::Key() {}
