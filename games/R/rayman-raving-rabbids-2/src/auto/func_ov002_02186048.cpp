/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov002_02186048 -> func_ov002_02185c88 */
/* func_ov002_02186048: this-adjusting thunk (this -= 4) of the override func_ov002_02185c88 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_02185c88(void);

struct ThunkB0_ov002_02186048 {
    virtual void Base0Key();
};
struct ThunkB1_ov002_02186048 {
    virtual void Target();
};
struct Thunk_ov002_02186048 : ThunkB0_ov002_02186048, ThunkB1_ov002_02186048 {
    virtual void Key();
    void Target();
};

void Thunk_ov002_02186048::Key() {}
