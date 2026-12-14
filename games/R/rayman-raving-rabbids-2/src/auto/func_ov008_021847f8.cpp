/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov008_021847f8 -> func_ov008_02184754 */
/* func_ov008_021847f8: this-adjusting thunk (this -= 4) of the override func_ov008_02184754 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov008_02184754(void);

struct ThunkB0_ov008_021847f8 {
    virtual void Base0Key();
};
struct ThunkB1_ov008_021847f8 {
    virtual void Target();
};
struct Thunk_ov008_021847f8 : ThunkB0_ov008_021847f8, ThunkB1_ov008_021847f8 {
    virtual void Key();
    void Target();
};

void Thunk_ov008_021847f8::Key() {}
