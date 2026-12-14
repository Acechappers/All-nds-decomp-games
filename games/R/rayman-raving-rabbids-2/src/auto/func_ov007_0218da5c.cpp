/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov007_0218da5c -> func_ov007_0218bf30 */
/* func_ov007_0218da5c: this-adjusting thunk (this -= 60) of the override func_ov007_0218bf30 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov007_0218bf30(void);

struct ThunkB0_ov007_0218da5c {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov007_0218da5c {
    virtual void Target();
};
struct Thunk_ov007_0218da5c : ThunkB0_ov007_0218da5c, ThunkB1_ov007_0218da5c {
    virtual void Key();
    void Target();
};

void Thunk_ov007_0218da5c::Key() {}
