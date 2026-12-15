/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov003_022003f8 -> func_ov003_02200004 */
/* func_ov003_022003f8: this-adjusting thunk (this -= 52) of the override func_ov003_02200004 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov003_02200004(void);

struct ThunkB0_ov003_022003f8 {
    virtual void Base0Key();
    char pad[48];
};
struct ThunkB1_ov003_022003f8 {
    virtual void Target();
};
struct Thunk_ov003_022003f8 : ThunkB0_ov003_022003f8, ThunkB1_ov003_022003f8 {
    virtual void Key();
    void Target();
};

void Thunk_ov003_022003f8::Key() {}
