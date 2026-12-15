/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov011_021041cc -> func_ov011_020ffd9c */
/* func_ov011_021041cc: this-adjusting thunk (this -= 16) of the override func_ov011_020ffd9c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov011_020ffd9c(void);

struct ThunkB0_ov011_021041cc {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_ov011_021041cc {
    virtual void Target();
};
struct Thunk_ov011_021041cc : ThunkB0_ov011_021041cc, ThunkB1_ov011_021041cc {
    virtual void Key();
    void Target();
};

void Thunk_ov011_021041cc::Key() {}
