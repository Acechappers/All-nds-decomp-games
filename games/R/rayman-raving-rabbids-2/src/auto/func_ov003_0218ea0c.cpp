/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov003_0218ea0c -> func_ov003_0218aff4 */
/* func_ov003_0218ea0c: this-adjusting thunk (this -= 60) of the override func_ov003_0218aff4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov003_0218aff4(void);

struct ThunkB0_ov003_0218ea0c {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov003_0218ea0c {
    virtual void Target();
};
struct Thunk_ov003_0218ea0c : ThunkB0_ov003_0218ea0c, ThunkB1_ov003_0218ea0c {
    virtual void Key();
    void Target();
};

void Thunk_ov003_0218ea0c::Key() {}
