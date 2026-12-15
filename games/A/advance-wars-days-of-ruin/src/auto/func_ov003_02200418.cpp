/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov003_02200418 -> func_ov003_021ffbec */
/* func_ov003_02200418: this-adjusting thunk (this -= 52) of the override func_ov003_021ffbec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov003_021ffbec(void);

struct ThunkB0_ov003_02200418 {
    virtual void Base0Key();
    char pad[48];
};
struct ThunkB1_ov003_02200418 {
    virtual void Target();
};
struct Thunk_ov003_02200418 : ThunkB0_ov003_02200418, ThunkB1_ov003_02200418 {
    virtual void Key();
    void Target();
};

void Thunk_ov003_02200418::Key() {}
