/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov001_020b2730 -> func_ov001_020b22e0 */
/* func_ov001_020b2730: this-adjusting thunk (this -= 4) of the override func_ov001_020b22e0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov001_020b22e0(void);

struct ThunkB0_ov001_020b2730 {
    virtual void Base0Key();
};
struct ThunkB1_ov001_020b2730 {
    virtual void Target();
};
struct Thunk_ov001_020b2730 : ThunkB0_ov001_020b2730, ThunkB1_ov001_020b2730 {
    virtual void Key();
    void Target();
};

void Thunk_ov001_020b2730::Key() {}
