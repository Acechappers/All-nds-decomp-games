/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov004_0218cb9c -> func_ov004_0218ca74 */
/* func_ov004_0218cb9c: this-adjusting thunk (this -= 60) of the override func_ov004_0218ca74 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov004_0218ca74(void);

struct ThunkB0_ov004_0218cb9c {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov004_0218cb9c {
    virtual void Target();
};
struct Thunk_ov004_0218cb9c : ThunkB0_ov004_0218cb9c, ThunkB1_ov004_0218cb9c {
    virtual void Key();
    void Target();
};

void Thunk_ov004_0218cb9c::Key() {}
