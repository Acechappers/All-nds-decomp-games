/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov004_0218cbbc -> func_ov004_0218cacc */
/* func_ov004_0218cbbc: this-adjusting thunk (this -= 60) of the override func_ov004_0218cacc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov004_0218cacc(void);

struct ThunkB0_ov004_0218cbbc {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov004_0218cbbc {
    virtual void Target();
};
struct Thunk_ov004_0218cbbc : ThunkB0_ov004_0218cbbc, ThunkB1_ov004_0218cbbc {
    virtual void Key();
    void Target();
};

void Thunk_ov004_0218cbbc::Key() {}
