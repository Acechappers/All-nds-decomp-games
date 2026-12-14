/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov007_02185de8 -> func_ov007_02182c84 */
/* func_ov007_02185de8: this-adjusting thunk (this -= 60) of the override func_ov007_02182c84 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov007_02182c84(void);

struct ThunkB0_ov007_02185de8 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov007_02185de8 {
    virtual void Target();
};
struct Thunk_ov007_02185de8 : ThunkB0_ov007_02185de8, ThunkB1_ov007_02185de8 {
    virtual void Key();
    void Target();
};

void Thunk_ov007_02185de8::Key() {}
