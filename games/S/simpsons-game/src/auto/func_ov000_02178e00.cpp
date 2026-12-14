/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov000_02178e00 -> func_ov000_02178c68 */
/* func_ov000_02178e00: this-adjusting thunk (this -= 16) of the override func_ov000_02178c68 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov000_02178c68(void);

struct ThunkB0_ov000_02178e00 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_ov000_02178e00 {
    virtual void Target();
};
struct Thunk_ov000_02178e00 : ThunkB0_ov000_02178e00, ThunkB1_ov000_02178e00 {
    virtual void Key();
    void Target();
};

void Thunk_ov000_02178e00::Key() {}
