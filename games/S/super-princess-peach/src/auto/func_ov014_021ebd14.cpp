/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov014_021ebd14 -> func_ov014_021e6660 */
/* func_ov014_021ebd14: this-adjusting thunk (this -= 56) of the override func_ov014_021e6660 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov014_021e6660(void);

struct ThunkB0_ov014_021ebd14 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov014_021ebd14 {
    virtual void Target();
};
struct Thunk_ov014_021ebd14 : ThunkB0_ov014_021ebd14, ThunkB1_ov014_021ebd14 {
    virtual void Key();
    void Target();
};

void Thunk_ov014_021ebd14::Key() {}
