/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov024_021ef8e8 -> func_ov024_021e8524 */
/* func_ov024_021ef8e8: this-adjusting thunk (this -= 56) of the override func_ov024_021e8524 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov024_021e8524(void);

struct ThunkB0_ov024_021ef8e8 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov024_021ef8e8 {
    virtual void Target();
};
struct Thunk_ov024_021ef8e8 : ThunkB0_ov024_021ef8e8, ThunkB1_ov024_021ef8e8 {
    virtual void Key();
    void Target();
};

void Thunk_ov024_021ef8e8::Key() {}
