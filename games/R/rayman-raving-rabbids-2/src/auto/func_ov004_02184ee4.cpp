/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov004_02184ee4 -> func_ov004_02184d14 */
/* func_ov004_02184ee4: this-adjusting thunk (this -= 4) of the override func_ov004_02184d14 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov004_02184d14(void);

struct ThunkB0_ov004_02184ee4 {
    virtual void Base0Key();
};
struct ThunkB1_ov004_02184ee4 {
    virtual void Target();
};
struct Thunk_ov004_02184ee4 : ThunkB0_ov004_02184ee4, ThunkB1_ov004_02184ee4 {
    virtual void Key();
    void Target();
};

void Thunk_ov004_02184ee4::Key() {}
