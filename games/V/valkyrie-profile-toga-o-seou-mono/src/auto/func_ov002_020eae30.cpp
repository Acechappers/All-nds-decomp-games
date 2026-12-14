/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov002_020eae30 -> func_ov002_020eadfc */
/* func_ov002_020eae30: this-adjusting thunk (this -= 24) of the override func_ov002_020eadfc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_020eadfc(void);

struct ThunkB0_ov002_020eae30 {
    virtual void Base0Key();
    char pad[20];
};
struct ThunkB1_ov002_020eae30 {
    virtual void Target();
};
struct Thunk_ov002_020eae30 : ThunkB0_ov002_020eae30, ThunkB1_ov002_020eae30 {
    virtual void Key();
    void Target();
};

void Thunk_ov002_020eae30::Key() {}
