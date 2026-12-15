/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov003_021e6c5c -> func_ov003_021e5c8c */
/* func_ov003_021e6c5c: this-adjusting thunk (this -= 52) of the override func_ov003_021e5c8c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov003_021e5c8c(void);

struct ThunkB0_ov003_021e6c5c {
    virtual void Base0Key();
    char pad[48];
};
struct ThunkB1_ov003_021e6c5c {
    virtual void Target();
};
struct Thunk_ov003_021e6c5c : ThunkB0_ov003_021e6c5c, ThunkB1_ov003_021e6c5c {
    virtual void Key();
    void Target();
};

void Thunk_ov003_021e6c5c::Key() {}
