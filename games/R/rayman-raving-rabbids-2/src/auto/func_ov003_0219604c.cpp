/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov003_0219604c -> func_ov003_021935c0 */
/* func_ov003_0219604c: this-adjusting thunk (this -= 60) of the override func_ov003_021935c0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov003_021935c0(void);

struct ThunkB0_ov003_0219604c {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov003_0219604c {
    virtual void Target();
};
struct Thunk_ov003_0219604c : ThunkB0_ov003_0219604c, ThunkB1_ov003_0219604c {
    virtual void Key();
    void Target();
};

void Thunk_ov003_0219604c::Key() {}
