/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov016_021f136c -> func_ov016_021e6a6c */
/* func_ov016_021f136c: this-adjusting thunk (this -= 56) of the override func_ov016_021e6a6c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov016_021e6a6c(void);

struct ThunkB0_ov016_021f136c {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov016_021f136c {
    virtual void Target();
};
struct Thunk_ov016_021f136c : ThunkB0_ov016_021f136c, ThunkB1_ov016_021f136c {
    virtual void Key();
    void Target();
};

void Thunk_ov016_021f136c::Key() {}
