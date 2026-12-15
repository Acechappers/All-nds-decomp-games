/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov021_02155ee4 -> func_ov021_02155e78 */
/* func_ov021_02155ee4: this-adjusting thunk (this -= 16) of the override func_ov021_02155e78 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov021_02155e78(void);

struct ThunkB0_ov021_02155ee4 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_ov021_02155ee4 {
    virtual void Target();
};
struct Thunk_ov021_02155ee4 : ThunkB0_ov021_02155ee4, ThunkB1_ov021_02155ee4 {
    virtual void Key();
    void Target();
};

void Thunk_ov021_02155ee4::Key() {}
