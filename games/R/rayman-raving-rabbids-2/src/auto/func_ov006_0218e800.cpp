/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov006_0218e800 -> func_ov006_0218e798 */
/* func_ov006_0218e800: this-adjusting thunk (this -= 60) of the override func_ov006_0218e798 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov006_0218e798(void);

struct ThunkB0_ov006_0218e800 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov006_0218e800 {
    virtual void Target();
};
struct Thunk_ov006_0218e800 : ThunkB0_ov006_0218e800, ThunkB1_ov006_0218e800 {
    virtual void Key();
    void Target();
};

void Thunk_ov006_0218e800::Key() {}
