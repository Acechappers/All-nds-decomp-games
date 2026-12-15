/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov002_020f8838 -> func_ov002_020f6778 */
/* func_ov002_020f8838: this-adjusting thunk (this -= 80) of the override func_ov002_020f6778 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_020f6778(void);

struct ThunkB0_ov002_020f8838 {
    virtual void Base0Key();
    char pad[76];
};
struct ThunkB1_ov002_020f8838 {
    virtual void Target();
};
struct Thunk_ov002_020f8838 : ThunkB0_ov002_020f8838, ThunkB1_ov002_020f8838 {
    virtual void Key();
    void Target();
};

void Thunk_ov002_020f8838::Key() {}
