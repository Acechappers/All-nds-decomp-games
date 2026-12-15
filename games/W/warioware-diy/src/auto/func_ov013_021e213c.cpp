/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov013_021e213c -> func_ov013_021dea8c */
/* func_ov013_021e213c: this-adjusting thunk (this -= 56) of the override func_ov013_021dea8c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov013_021dea8c(void);

struct ThunkB0_ov013_021e213c {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov013_021e213c {
    virtual void Target();
};
struct Thunk_ov013_021e213c : ThunkB0_ov013_021e213c, ThunkB1_ov013_021e213c {
    virtual void Key();
    void Target();
};

void Thunk_ov013_021e213c::Key() {}
