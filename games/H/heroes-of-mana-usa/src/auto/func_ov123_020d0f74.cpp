/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov123_020d0f74 -> func_ov123_020d0cdc */
/* func_ov123_020d0f74: this-adjusting thunk (this -= 4) of the override func_ov123_020d0cdc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov123_020d0cdc(void);

struct ThunkB0_ov123_020d0f74 {
    virtual void Base0Key();
};
struct ThunkB1_ov123_020d0f74 {
    virtual void Target();
};
struct Thunk_ov123_020d0f74 : ThunkB0_ov123_020d0f74, ThunkB1_ov123_020d0f74 {
    virtual void Key();
    void Target();
};

void Thunk_ov123_020d0f74::Key() {}
