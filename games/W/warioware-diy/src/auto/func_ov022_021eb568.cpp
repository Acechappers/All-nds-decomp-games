/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov022_021eb568 -> func_ov022_021e8428 */
/* func_ov022_021eb568: this-adjusting thunk (this -= 56) of the override func_ov022_021e8428 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov022_021e8428(void);

struct ThunkB0_ov022_021eb568 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov022_021eb568 {
    virtual void Target();
};
struct Thunk_ov022_021eb568 : ThunkB0_ov022_021eb568, ThunkB1_ov022_021eb568 {
    virtual void Key();
    void Target();
};

void Thunk_ov022_021eb568::Key() {}
