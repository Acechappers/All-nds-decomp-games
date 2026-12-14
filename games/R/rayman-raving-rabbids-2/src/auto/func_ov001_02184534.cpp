/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov001_02184534 -> func_ov001_02182c0c */
/* func_ov001_02184534: this-adjusting thunk (this -= 60) of the override func_ov001_02182c0c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov001_02182c0c(void);

struct ThunkB0_ov001_02184534 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov001_02184534 {
    virtual void Target();
};
struct Thunk_ov001_02184534 : ThunkB0_ov001_02184534, ThunkB1_ov001_02184534 {
    virtual void Key();
    void Target();
};

void Thunk_ov001_02184534::Key() {}
