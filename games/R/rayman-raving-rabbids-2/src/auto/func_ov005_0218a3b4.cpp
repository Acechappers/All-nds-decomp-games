/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov005_0218a3b4 -> func_ov005_0218a324 */
/* func_ov005_0218a3b4: this-adjusting thunk (this -= 4) of the override func_ov005_0218a324 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov005_0218a324(void);

struct ThunkB0_ov005_0218a3b4 {
    virtual void Base0Key();
};
struct ThunkB1_ov005_0218a3b4 {
    virtual void Target();
};
struct Thunk_ov005_0218a3b4 : ThunkB0_ov005_0218a3b4, ThunkB1_ov005_0218a3b4 {
    virtual void Key();
    void Target();
};

void Thunk_ov005_0218a3b4::Key() {}
