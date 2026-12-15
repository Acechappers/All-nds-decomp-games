/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov027_021e1434 -> func_ov027_021de98c */
/* func_ov027_021e1434: this-adjusting thunk (this -= 56) of the override func_ov027_021de98c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov027_021de98c(void);

struct ThunkB0_ov027_021e1434 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov027_021e1434 {
    virtual void Target();
};
struct Thunk_ov027_021e1434 : ThunkB0_ov027_021e1434, ThunkB1_ov027_021e1434 {
    virtual void Key();
    void Target();
};

void Thunk_ov027_021e1434::Key() {}
