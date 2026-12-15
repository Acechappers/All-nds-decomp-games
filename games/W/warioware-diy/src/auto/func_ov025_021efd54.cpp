/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov025_021efd54 -> func_ov025_021e8864 */
/* func_ov025_021efd54: this-adjusting thunk (this -= 56) of the override func_ov025_021e8864 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov025_021e8864(void);

struct ThunkB0_ov025_021efd54 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov025_021efd54 {
    virtual void Target();
};
struct Thunk_ov025_021efd54 : ThunkB0_ov025_021efd54, ThunkB1_ov025_021efd54 {
    virtual void Key();
    void Target();
};

void Thunk_ov025_021efd54::Key() {}
