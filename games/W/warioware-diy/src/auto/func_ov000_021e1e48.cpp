/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov000_021e1e48 -> func_ov000_021de7dc */
/* func_ov000_021e1e48: this-adjusting thunk (this -= 56) of the override func_ov000_021de7dc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov000_021de7dc(void);

struct ThunkB0_ov000_021e1e48 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov000_021e1e48 {
    virtual void Target();
};
struct Thunk_ov000_021e1e48 : ThunkB0_ov000_021e1e48, ThunkB1_ov000_021e1e48 {
    virtual void Key();
    void Target();
};

void Thunk_ov000_021e1e48::Key() {}
