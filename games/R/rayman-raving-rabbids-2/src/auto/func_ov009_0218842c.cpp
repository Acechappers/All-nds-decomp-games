/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov009_0218842c -> func_ov009_02188014 */
/* func_ov009_0218842c: this-adjusting thunk (this -= 60) of the override func_ov009_02188014 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov009_02188014(void);

struct ThunkB0_ov009_0218842c {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov009_0218842c {
    virtual void Target();
};
struct Thunk_ov009_0218842c : ThunkB0_ov009_0218842c, ThunkB1_ov009_0218842c {
    virtual void Key();
    void Target();
};

void Thunk_ov009_0218842c::Key() {}
