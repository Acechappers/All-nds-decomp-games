/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov008_0218d5c8 -> func_ov008_0218d558 */
/* func_ov008_0218d5c8: this-adjusting thunk (this -= 60) of the override func_ov008_0218d558 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov008_0218d558(void);

struct ThunkB0_ov008_0218d5c8 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov008_0218d5c8 {
    virtual void Target();
};
struct Thunk_ov008_0218d5c8 : ThunkB0_ov008_0218d5c8, ThunkB1_ov008_0218d5c8 {
    virtual void Key();
    void Target();
};

void Thunk_ov008_0218d5c8::Key() {}
