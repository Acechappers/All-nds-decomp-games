/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov001_0217a370 -> func_ov001_021798a8 */
/* func_ov001_0217a370: this-adjusting thunk (this -= 8) of the override func_ov001_021798a8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov001_021798a8(void);

struct ThunkB0_ov001_0217a370 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_ov001_0217a370 {
    virtual void Target();
};
struct Thunk_ov001_0217a370 : ThunkB0_ov001_0217a370, ThunkB1_ov001_0217a370 {
    virtual void Key();
    void Target();
};

void Thunk_ov001_0217a370::Key() {}
