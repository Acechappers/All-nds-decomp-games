/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov006_0218f900 -> func_ov006_0218f7a0 */
/* func_ov006_0218f900: this-adjusting thunk (this -= 4) of the override func_ov006_0218f7a0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov006_0218f7a0(void);

struct ThunkB0_ov006_0218f900 {
    virtual void Base0Key();
};
struct ThunkB1_ov006_0218f900 {
    virtual void Target();
};
struct Thunk_ov006_0218f900 : ThunkB0_ov006_0218f900, ThunkB1_ov006_0218f900 {
    virtual void Key();
    void Target();
};

void Thunk_ov006_0218f900::Key() {}
