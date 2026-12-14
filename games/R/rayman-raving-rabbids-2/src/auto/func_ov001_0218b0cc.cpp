/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov001_0218b0cc -> func_ov001_02187de4 */
/* func_ov001_0218b0cc: this-adjusting thunk (this -= 60) of the override func_ov001_02187de4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov001_02187de4(void);

struct ThunkB0_ov001_0218b0cc {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov001_0218b0cc {
    virtual void Target();
};
struct Thunk_ov001_0218b0cc : ThunkB0_ov001_0218b0cc, ThunkB1_ov001_0218b0cc {
    virtual void Key();
    void Target();
};

void Thunk_ov001_0218b0cc::Key() {}
