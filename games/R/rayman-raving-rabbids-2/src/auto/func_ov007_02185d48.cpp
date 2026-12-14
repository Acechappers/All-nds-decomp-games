/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov007_02185d48 -> func_ov007_02185ca4 */
/* func_ov007_02185d48: this-adjusting thunk (this -= 4) of the override func_ov007_02185ca4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov007_02185ca4(void);

struct ThunkB0_ov007_02185d48 {
    virtual void Base0Key();
};
struct ThunkB1_ov007_02185d48 {
    virtual void Target();
};
struct Thunk_ov007_02185d48 : ThunkB0_ov007_02185d48, ThunkB1_ov007_02185d48 {
    virtual void Key();
    void Target();
};

void Thunk_ov007_02185d48::Key() {}
