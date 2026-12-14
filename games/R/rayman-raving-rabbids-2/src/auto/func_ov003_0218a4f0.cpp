/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov003_0218a4f0 -> func_ov003_02189d20 */
/* func_ov003_0218a4f0: this-adjusting thunk (this -= 60) of the override func_ov003_02189d20 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov003_02189d20(void);

struct ThunkB0_ov003_0218a4f0 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov003_0218a4f0 {
    virtual void Target();
};
struct Thunk_ov003_0218a4f0 : ThunkB0_ov003_0218a4f0, ThunkB1_ov003_0218a4f0 {
    virtual void Key();
    void Target();
};

void Thunk_ov003_0218a4f0::Key() {}
