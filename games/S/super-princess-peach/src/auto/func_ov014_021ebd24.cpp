/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov014_021ebd24 -> func_ov014_021e6920 */
/* func_ov014_021ebd24: this-adjusting thunk (this -= 56) of the override func_ov014_021e6920 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov014_021e6920(void);

struct ThunkB0_ov014_021ebd24 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov014_021ebd24 {
    virtual void Target();
};
struct Thunk_ov014_021ebd24 : ThunkB0_ov014_021ebd24, ThunkB1_ov014_021ebd24 {
    virtual void Key();
    void Target();
};

void Thunk_ov014_021ebd24::Key() {}
