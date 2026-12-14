/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov008_021fc340 -> func_ov008_021f1aec */
/* func_ov008_021fc340: this-adjusting thunk (this -= 56) of the override func_ov008_021f1aec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov008_021f1aec(void);

struct ThunkB0_ov008_021fc340 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov008_021fc340 {
    virtual void Target();
};
struct Thunk_ov008_021fc340 : ThunkB0_ov008_021fc340, ThunkB1_ov008_021fc340 {
    virtual void Key();
    void Target();
};

void Thunk_ov008_021fc340::Key() {}
