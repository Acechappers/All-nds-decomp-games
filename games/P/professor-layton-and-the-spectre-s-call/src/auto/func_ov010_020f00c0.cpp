/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov010_020f00c0 -> func_ov010_020f0088 */
/* func_ov010_020f00c0: this-adjusting thunk (this -= 8) of the override func_ov010_020f0088 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov010_020f0088(void);

struct ThunkB0_ov010_020f00c0 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_ov010_020f00c0 {
    virtual void Target();
};
struct Thunk_ov010_020f00c0 : ThunkB0_ov010_020f00c0, ThunkB1_ov010_020f00c0 {
    virtual void Key();
    void Target();
};

void Thunk_ov010_020f00c0::Key() {}
