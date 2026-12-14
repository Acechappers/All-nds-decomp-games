/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov003_0219033c -> func_ov003_0218ffcc */
/* func_ov003_0219033c: this-adjusting thunk (this -= 60) of the override func_ov003_0218ffcc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov003_0218ffcc(void);

struct ThunkB0_ov003_0219033c {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov003_0219033c {
    virtual void Target();
};
struct Thunk_ov003_0219033c : ThunkB0_ov003_0219033c, ThunkB1_ov003_0219033c {
    virtual void Key();
    void Target();
};

void Thunk_ov003_0219033c::Key() {}
