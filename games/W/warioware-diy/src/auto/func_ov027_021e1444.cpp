/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov027_021e1444 -> func_ov027_021de7ac */
/* func_ov027_021e1444: this-adjusting thunk (this -= 56) of the override func_ov027_021de7ac in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov027_021de7ac(void);

struct ThunkB0_ov027_021e1444 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov027_021e1444 {
    virtual void Target();
};
struct Thunk_ov027_021e1444 : ThunkB0_ov027_021e1444, ThunkB1_ov027_021e1444 {
    virtual void Key();
    void Target();
};

void Thunk_ov027_021e1444::Key() {}
