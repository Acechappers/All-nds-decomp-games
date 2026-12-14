/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov010_021ee810 -> func_ov010_021e682c */
/* func_ov010_021ee810: this-adjusting thunk (this -= 56) of the override func_ov010_021e682c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov010_021e682c(void);

struct ThunkB0_ov010_021ee810 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov010_021ee810 {
    virtual void Target();
};
struct Thunk_ov010_021ee810 : ThunkB0_ov010_021ee810, ThunkB1_ov010_021ee810 {
    virtual void Key();
    void Target();
};

void Thunk_ov010_021ee810::Key() {}
