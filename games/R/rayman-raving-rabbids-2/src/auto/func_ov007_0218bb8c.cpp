/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov007_0218bb8c -> func_ov007_0218ba8c */
/* func_ov007_0218bb8c: this-adjusting thunk (this -= 60) of the override func_ov007_0218ba8c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov007_0218ba8c(void);

struct ThunkB0_ov007_0218bb8c {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov007_0218bb8c {
    virtual void Target();
};
struct Thunk_ov007_0218bb8c : ThunkB0_ov007_0218bb8c, ThunkB1_ov007_0218bb8c {
    virtual void Key();
    void Target();
};

void Thunk_ov007_0218bb8c::Key() {}
