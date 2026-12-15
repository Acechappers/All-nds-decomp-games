/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov012_021ea15c -> func_ov012_021df2ac */
/* func_ov012_021ea15c: this-adjusting thunk (this -= 56) of the override func_ov012_021df2ac in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov012_021df2ac(void);

struct ThunkB0_ov012_021ea15c {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov012_021ea15c {
    virtual void Target();
};
struct Thunk_ov012_021ea15c : ThunkB0_ov012_021ea15c, ThunkB1_ov012_021ea15c {
    virtual void Key();
    void Target();
};

void Thunk_ov012_021ea15c::Key() {}
