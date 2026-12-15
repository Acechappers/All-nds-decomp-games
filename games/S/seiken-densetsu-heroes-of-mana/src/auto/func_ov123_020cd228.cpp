/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov123_020cd228 -> func_ov123_020ccc10 */
/* func_ov123_020cd228: this-adjusting thunk (this -= 4) of the override func_ov123_020ccc10 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov123_020ccc10(void);

struct ThunkB0_ov123_020cd228 {
    virtual void Base0Key();
};
struct ThunkB1_ov123_020cd228 {
    virtual void Target();
};
struct Thunk_ov123_020cd228 : ThunkB0_ov123_020cd228, ThunkB1_ov123_020cd228 {
    virtual void Key();
    void Target();
};

void Thunk_ov123_020cd228::Key() {}
