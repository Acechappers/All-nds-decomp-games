/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02017168 -> func_020168d8 */
/* func_02017168: this-adjusting thunk (this -= 80) of the override func_020168d8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020168d8(void);

struct ThunkB0_main_02017168 {
    virtual void Base0Key();
    char pad[76];
};
struct ThunkB1_main_02017168 {
    virtual void Target();
};
struct Thunk_main_02017168 : ThunkB0_main_02017168, ThunkB1_main_02017168 {
    virtual void Key();
    void Target();
};

void Thunk_main_02017168::Key() {}
