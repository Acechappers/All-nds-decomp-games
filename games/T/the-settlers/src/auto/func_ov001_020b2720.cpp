/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov001_020b2720 -> func_ov001_020b2330 */
/* func_ov001_020b2720: this-adjusting thunk (this -= 4) of the override func_ov001_020b2330 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov001_020b2330(void);

struct ThunkB0_ov001_020b2720 {
    virtual void Base0Key();
};
struct ThunkB1_ov001_020b2720 {
    virtual void Target();
};
struct Thunk_ov001_020b2720 : ThunkB0_ov001_020b2720, ThunkB1_ov001_020b2720 {
    virtual void Key();
    void Target();
};

void Thunk_ov001_020b2720::Key() {}
