/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov006_0218f960 -> func_ov006_0218f3dc */
/* func_ov006_0218f960: this-adjusting thunk (this -= 60) of the override func_ov006_0218f3dc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov006_0218f3dc(void);

struct ThunkB0_ov006_0218f960 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov006_0218f960 {
    virtual void Target();
};
struct Thunk_ov006_0218f960 : ThunkB0_ov006_0218f960, ThunkB1_ov006_0218f960 {
    virtual void Key();
    void Target();
};

void Thunk_ov006_0218f960::Key() {}
