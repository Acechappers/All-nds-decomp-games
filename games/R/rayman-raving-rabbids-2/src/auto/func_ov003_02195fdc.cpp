/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov003_02195fdc -> func_ov003_02195f4c */
/* func_ov003_02195fdc: this-adjusting thunk (this -= 4) of the override func_ov003_02195f4c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov003_02195f4c(void);

struct ThunkB0_ov003_02195fdc {
    virtual void Base0Key();
};
struct ThunkB1_ov003_02195fdc {
    virtual void Target();
};
struct Thunk_ov003_02195fdc : ThunkB0_ov003_02195fdc, ThunkB1_ov003_02195fdc {
    virtual void Key();
    void Target();
};

void Thunk_ov003_02195fdc::Key() {}
