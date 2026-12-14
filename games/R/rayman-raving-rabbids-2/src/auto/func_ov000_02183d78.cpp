/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov000_02183d78 -> func_ov000_02183b84 */
/* func_ov000_02183d78: this-adjusting thunk (this -= 4) of the override func_ov000_02183b84 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov000_02183b84(void);

struct ThunkB0_ov000_02183d78 {
    virtual void Base0Key();
};
struct ThunkB1_ov000_02183d78 {
    virtual void Target();
};
struct Thunk_ov000_02183d78 : ThunkB0_ov000_02183d78, ThunkB1_ov000_02183d78 {
    virtual void Key();
    void Target();
};

void Thunk_ov000_02183d78::Key() {}
