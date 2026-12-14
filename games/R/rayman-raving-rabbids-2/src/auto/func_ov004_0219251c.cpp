/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov004_0219251c -> func_ov004_02191f7c */
/* func_ov004_0219251c: this-adjusting thunk (this -= 60) of the override func_ov004_02191f7c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov004_02191f7c(void);

struct ThunkB0_ov004_0219251c {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov004_0219251c {
    virtual void Target();
};
struct Thunk_ov004_0219251c : ThunkB0_ov004_0219251c, ThunkB1_ov004_0219251c {
    virtual void Key();
    void Target();
};

void Thunk_ov004_0219251c::Key() {}
