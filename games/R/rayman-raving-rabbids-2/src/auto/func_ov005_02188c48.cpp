/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov005_02188c48 -> func_ov005_02183750 */
/* func_ov005_02188c48: this-adjusting thunk (this -= 60) of the override func_ov005_02183750 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov005_02183750(void);

struct ThunkB0_ov005_02188c48 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov005_02188c48 {
    virtual void Target();
};
struct Thunk_ov005_02188c48 : ThunkB0_ov005_02188c48, ThunkB1_ov005_02188c48 {
    virtual void Key();
    void Target();
};

void Thunk_ov005_02188c48::Key() {}
