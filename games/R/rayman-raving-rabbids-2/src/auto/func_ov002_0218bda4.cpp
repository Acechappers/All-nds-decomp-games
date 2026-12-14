/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov002_0218bda4 -> func_ov002_0218bd34 */
/* func_ov002_0218bda4: this-adjusting thunk (this -= 60) of the override func_ov002_0218bd34 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_0218bd34(void);

struct ThunkB0_ov002_0218bda4 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov002_0218bda4 {
    virtual void Target();
};
struct Thunk_ov002_0218bda4 : ThunkB0_ov002_0218bda4, ThunkB1_ov002_0218bda4 {
    virtual void Key();
    void Target();
};

void Thunk_ov002_0218bda4::Key() {}
