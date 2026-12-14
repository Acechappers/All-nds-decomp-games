/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov000_02193170 -> func_ov000_0219108c */
/* func_ov000_02193170: this-adjusting thunk (this -= 60) of the override func_ov000_0219108c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov000_0219108c(void);

struct ThunkB0_ov000_02193170 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov000_02193170 {
    virtual void Target();
};
struct Thunk_ov000_02193170 : ThunkB0_ov000_02193170, ThunkB1_ov000_02193170 {
    virtual void Key();
    void Target();
};

void Thunk_ov000_02193170::Key() {}
