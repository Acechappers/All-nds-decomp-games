/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov000_02163fc8 -> func_ov000_02163100 */
/* func_ov000_02163fc8: this-adjusting thunk (this -= 28) of the override func_ov000_02163100 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov000_02163100(void);

struct ThunkB0_ov000_02163fc8 {
    virtual void Base0Key();
    char pad[24];
};
struct ThunkB1_ov000_02163fc8 {
    virtual void Target();
};
struct Thunk_ov000_02163fc8 : ThunkB0_ov000_02163fc8, ThunkB1_ov000_02163fc8 {
    virtual void Key();
    void Target();
};

void Thunk_ov000_02163fc8::Key() {}
