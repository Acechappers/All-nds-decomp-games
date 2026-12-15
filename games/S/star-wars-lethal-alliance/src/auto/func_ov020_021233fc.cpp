/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov020_021233fc -> func_ov020_02122c3c */
/* func_ov020_021233fc: this-adjusting thunk (this -= 16) of the override func_ov020_02122c3c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov020_02122c3c(void);

struct ThunkB0_ov020_021233fc {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_ov020_021233fc {
    virtual void Target();
};
struct Thunk_ov020_021233fc : ThunkB0_ov020_021233fc, ThunkB1_ov020_021233fc {
    virtual void Key();
    void Target();
};

void Thunk_ov020_021233fc::Key() {}
