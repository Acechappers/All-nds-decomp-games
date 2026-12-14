/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov008_020c6634 -> func_ov008_020c6604 */
/* func_ov008_020c6634: this-adjusting thunk (this -= 24) of the override func_ov008_020c6604 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov008_020c6604(void);

struct ThunkB0_ov008_020c6634 {
    virtual void Base0Key();
    char pad[20];
};
struct ThunkB1_ov008_020c6634 {
    virtual void Target();
};
struct Thunk_ov008_020c6634 : ThunkB0_ov008_020c6634, ThunkB1_ov008_020c6634 {
    virtual void Key();
    void Target();
};

void Thunk_ov008_020c6634::Key() {}
