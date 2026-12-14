/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov004_02191498 -> func_ov004_0218d788 */
/* func_ov004_02191498: this-adjusting thunk (this -= 4) of the override func_ov004_0218d788 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov004_0218d788(void);

struct ThunkB0_ov004_02191498 {
    virtual void Base0Key();
};
struct ThunkB1_ov004_02191498 {
    virtual void Target();
};
struct Thunk_ov004_02191498 : ThunkB0_ov004_02191498, ThunkB1_ov004_02191498 {
    virtual void Key();
    void Target();
};

void Thunk_ov004_02191498::Key() {}
