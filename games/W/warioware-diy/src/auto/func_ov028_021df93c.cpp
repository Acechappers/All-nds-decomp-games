/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov028_021df93c -> func_ov028_021de67c */
/* func_ov028_021df93c: this-adjusting thunk (this -= 56) of the override func_ov028_021de67c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov028_021de67c(void);

struct ThunkB0_ov028_021df93c {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov028_021df93c {
    virtual void Target();
};
struct Thunk_ov028_021df93c : ThunkB0_ov028_021df93c, ThunkB1_ov028_021df93c {
    virtual void Key();
    void Target();
};

void Thunk_ov028_021df93c::Key() {}
