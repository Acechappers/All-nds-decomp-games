/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov018_021f7b38 -> func_ov018_021ec908 */
/* func_ov018_021f7b38: this-adjusting thunk (this -= 56) of the override func_ov018_021ec908 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov018_021ec908(void);

struct ThunkB0_ov018_021f7b38 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov018_021f7b38 {
    virtual void Target();
};
struct Thunk_ov018_021f7b38 : ThunkB0_ov018_021f7b38, ThunkB1_ov018_021f7b38 {
    virtual void Key();
    void Target();
};

void Thunk_ov018_021f7b38::Key() {}
