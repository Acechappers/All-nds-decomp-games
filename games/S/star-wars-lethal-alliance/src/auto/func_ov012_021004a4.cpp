/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov012_021004a4 -> func_ov012_021002b0 */
/* func_ov012_021004a4: this-adjusting thunk (this -= 16) of the override func_ov012_021002b0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov012_021002b0(void);

struct ThunkB0_ov012_021004a4 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_ov012_021004a4 {
    virtual void Target();
};
struct Thunk_ov012_021004a4 : ThunkB0_ov012_021004a4, ThunkB1_ov012_021004a4 {
    virtual void Key();
    void Target();
};

void Thunk_ov012_021004a4::Key() {}
