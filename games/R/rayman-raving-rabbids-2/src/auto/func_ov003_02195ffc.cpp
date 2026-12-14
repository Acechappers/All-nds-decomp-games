/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov003_02195ffc -> func_ov003_02195eac */
/* func_ov003_02195ffc: this-adjusting thunk (this -= 4) of the override func_ov003_02195eac in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov003_02195eac(void);

struct ThunkB0_ov003_02195ffc {
    virtual void Base0Key();
};
struct ThunkB1_ov003_02195ffc {
    virtual void Target();
};
struct Thunk_ov003_02195ffc : ThunkB0_ov003_02195ffc, ThunkB1_ov003_02195ffc {
    virtual void Key();
    void Target();
};

void Thunk_ov003_02195ffc::Key() {}
