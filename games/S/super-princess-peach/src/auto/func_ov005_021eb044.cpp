/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov005_021eb044 -> func_ov005_021e6b6c */
/* func_ov005_021eb044: this-adjusting thunk (this -= 56) of the override func_ov005_021e6b6c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov005_021e6b6c(void);

struct ThunkB0_ov005_021eb044 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov005_021eb044 {
    virtual void Target();
};
struct Thunk_ov005_021eb044 : ThunkB0_ov005_021eb044, ThunkB1_ov005_021eb044 {
    virtual void Key();
    void Target();
};

void Thunk_ov005_021eb044::Key() {}
