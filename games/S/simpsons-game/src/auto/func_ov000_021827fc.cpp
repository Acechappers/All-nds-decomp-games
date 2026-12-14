/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov000_021827fc -> func_ov000_0218276c */
/* func_ov000_021827fc: this-adjusting thunk (this -= 16) of the override func_ov000_0218276c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov000_0218276c(void);

struct ThunkB0_ov000_021827fc {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_ov000_021827fc {
    virtual void Target();
};
struct Thunk_ov000_021827fc : ThunkB0_ov000_021827fc, ThunkB1_ov000_021827fc {
    virtual void Key();
    void Target();
};

void Thunk_ov000_021827fc::Key() {}
