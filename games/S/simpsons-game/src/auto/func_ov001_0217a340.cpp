/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov001_0217a340 -> func_ov001_02170090 */
/* func_ov001_0217a340: this-adjusting thunk (this -= 16) of the override func_ov001_02170090 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov001_02170090(void);

struct ThunkB0_ov001_0217a340 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_ov001_0217a340 {
    virtual void Target();
};
struct Thunk_ov001_0217a340 : ThunkB0_ov001_0217a340, ThunkB1_ov001_0217a340 {
    virtual void Key();
    void Target();
};

void Thunk_ov001_0217a340::Key() {}
