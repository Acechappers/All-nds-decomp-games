/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov009_02189814 -> func_ov009_021893d0 */
/* func_ov009_02189814: this-adjusting thunk (this -= 60) of the override func_ov009_021893d0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov009_021893d0(void);

struct ThunkB0_ov009_02189814 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov009_02189814 {
    virtual void Target();
};
struct Thunk_ov009_02189814 : ThunkB0_ov009_02189814, ThunkB1_ov009_02189814 {
    virtual void Key();
    void Target();
};

void Thunk_ov009_02189814::Key() {}
