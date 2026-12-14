/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov002_0218f82c -> func_ov002_0218f7bc */
/* func_ov002_0218f82c: this-adjusting thunk (this -= 60) of the override func_ov002_0218f7bc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_0218f7bc(void);

struct ThunkB0_ov002_0218f82c {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov002_0218f82c {
    virtual void Target();
};
struct Thunk_ov002_0218f82c : ThunkB0_ov002_0218f82c, ThunkB1_ov002_0218f82c {
    virtual void Key();
    void Target();
};

void Thunk_ov002_0218f82c::Key() {}
