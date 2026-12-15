/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov016_021e417c -> func_ov016_021deab4 */
/* func_ov016_021e417c: this-adjusting thunk (this -= 56) of the override func_ov016_021deab4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov016_021deab4(void);

struct ThunkB0_ov016_021e417c {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov016_021e417c {
    virtual void Target();
};
struct Thunk_ov016_021e417c : ThunkB0_ov016_021e417c, ThunkB1_ov016_021e417c {
    virtual void Key();
    void Target();
};

void Thunk_ov016_021e417c::Key() {}
