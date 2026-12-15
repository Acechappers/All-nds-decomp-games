/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov023_021ee074 -> func_ov023_021e839c */
/* func_ov023_021ee074: this-adjusting thunk (this -= 56) of the override func_ov023_021e839c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov023_021e839c(void);

struct ThunkB0_ov023_021ee074 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov023_021ee074 {
    virtual void Target();
};
struct Thunk_ov023_021ee074 : ThunkB0_ov023_021ee074, ThunkB1_ov023_021ee074 {
    virtual void Key();
    void Target();
};

void Thunk_ov023_021ee074::Key() {}
