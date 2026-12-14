/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov001_0217a380 -> func_ov001_021798c0 */
/* func_ov001_0217a380: this-adjusting thunk (this -= 8) of the override func_ov001_021798c0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov001_021798c0(void);

struct ThunkB0_ov001_0217a380 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_ov001_0217a380 {
    virtual void Target();
};
struct Thunk_ov001_0217a380 : ThunkB0_ov001_0217a380, ThunkB1_ov001_0217a380 {
    virtual void Key();
    void Target();
};

void Thunk_ov001_0217a380::Key() {}
