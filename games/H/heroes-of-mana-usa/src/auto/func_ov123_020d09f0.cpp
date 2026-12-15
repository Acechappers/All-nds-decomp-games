/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov123_020d09f0 -> func_ov123_020d0964 */
/* func_ov123_020d09f0: this-adjusting thunk (this -= 4) of the override func_ov123_020d0964 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov123_020d0964(void);

struct ThunkB0_ov123_020d09f0 {
    virtual void Base0Key();
};
struct ThunkB1_ov123_020d09f0 {
    virtual void Target();
};
struct Thunk_ov123_020d09f0 : ThunkB0_ov123_020d09f0, ThunkB1_ov123_020d09f0 {
    virtual void Key();
    void Target();
};

void Thunk_ov123_020d09f0::Key() {}
