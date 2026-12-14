/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov000_021860e4 -> func_ov000_021848b0 */
/* func_ov000_021860e4: this-adjusting thunk (this -= 40) of the override func_ov000_021848b0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov000_021848b0(void);

struct ThunkB0_ov000_021860e4 {
    virtual void Base0Key();
    char pad[36];
};
struct ThunkB1_ov000_021860e4 {
    virtual void Target();
};
struct Thunk_ov000_021860e4 : ThunkB0_ov000_021860e4, ThunkB1_ov000_021860e4 {
    virtual void Key();
    void Target();
};

void Thunk_ov000_021860e4::Key() {}
