/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov003_0218889c -> func_ov003_021886d4 */
/* func_ov003_0218889c: this-adjusting thunk (this -= 4) of the override func_ov003_021886d4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov003_021886d4(void);

struct ThunkB0_ov003_0218889c {
    virtual void Base0Key();
};
struct ThunkB1_ov003_0218889c {
    virtual void Target();
};
struct Thunk_ov003_0218889c : ThunkB0_ov003_0218889c, ThunkB1_ov003_0218889c {
    virtual void Key();
    void Target();
};

void Thunk_ov003_0218889c::Key() {}
