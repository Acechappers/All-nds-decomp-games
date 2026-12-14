/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov007_02185d88 -> func_ov007_02182c70 */
/* func_ov007_02185d88: this-adjusting thunk (this -= 4) of the override func_ov007_02182c70 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov007_02182c70(void);

struct ThunkB0_ov007_02185d88 {
    virtual void Base0Key();
};
struct ThunkB1_ov007_02185d88 {
    virtual void Target();
};
struct Thunk_ov007_02185d88 : ThunkB0_ov007_02185d88, ThunkB1_ov007_02185d88 {
    virtual void Key();
    void Target();
};

void Thunk_ov007_02185d88::Key() {}
