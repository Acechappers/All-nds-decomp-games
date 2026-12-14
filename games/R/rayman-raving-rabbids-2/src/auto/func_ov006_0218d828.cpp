/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov006_0218d828 -> func_ov006_0218d344 */
/* func_ov006_0218d828: this-adjusting thunk (this -= 4) of the override func_ov006_0218d344 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov006_0218d344(void);

struct ThunkB0_ov006_0218d828 {
    virtual void Base0Key();
};
struct ThunkB1_ov006_0218d828 {
    virtual void Target();
};
struct Thunk_ov006_0218d828 : ThunkB0_ov006_0218d828, ThunkB1_ov006_0218d828 {
    virtual void Key();
    void Target();
};

void Thunk_ov006_0218d828::Key() {}
