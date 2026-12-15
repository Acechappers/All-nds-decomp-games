/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov001_0213bd94 -> func_ov001_0213b1c0 */
/* func_ov001_0213bd94: this-adjusting thunk (this -= 8) of the override func_ov001_0213b1c0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov001_0213b1c0(void);

struct ThunkB0_ov001_0213bd94 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_ov001_0213bd94 {
    virtual void Target();
};
struct Thunk_ov001_0213bd94 : ThunkB0_ov001_0213bd94, ThunkB1_ov001_0213bd94 {
    virtual void Key();
    void Target();
};

void Thunk_ov001_0213bd94::Key() {}
