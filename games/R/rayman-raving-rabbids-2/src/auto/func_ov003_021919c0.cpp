/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov003_021919c0 -> func_ov003_0219198c */
/* func_ov003_021919c0: this-adjusting thunk (this -= 60) of the override func_ov003_0219198c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov003_0219198c(void);

struct ThunkB0_ov003_021919c0 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov003_021919c0 {
    virtual void Target();
};
struct Thunk_ov003_021919c0 : ThunkB0_ov003_021919c0, ThunkB1_ov003_021919c0 {
    virtual void Key();
    void Target();
};

void Thunk_ov003_021919c0::Key() {}
