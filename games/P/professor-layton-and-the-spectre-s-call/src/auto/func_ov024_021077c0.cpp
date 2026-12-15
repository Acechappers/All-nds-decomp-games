/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov024_021077c0 -> func_ov024_02107700 */
/* func_ov024_021077c0: this-adjusting thunk (this -= 276) of the override func_ov024_02107700 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov024_02107700(void);

struct ThunkB0_ov024_021077c0 {
    virtual void Base0Key();
    char pad[272];
};
struct ThunkB1_ov024_021077c0 {
    virtual void Target();
};
struct Thunk_ov024_021077c0 : ThunkB0_ov024_021077c0, ThunkB1_ov024_021077c0 {
    virtual void Key();
    void Target();
};

void Thunk_ov024_021077c0::Key() {}
