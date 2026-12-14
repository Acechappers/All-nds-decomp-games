/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02014738 -> func_02013d0c */
/* func_02014738: this-adjusting thunk (this -= 56) of the override func_02013d0c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02013d0c(void);

struct ThunkB0_main_02014738 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_main_02014738 {
    virtual void Target();
};
struct Thunk_main_02014738 : ThunkB0_main_02014738, ThunkB1_main_02014738 {
    virtual void Key();
    void Target();
};

void Thunk_main_02014738::Key() {}
