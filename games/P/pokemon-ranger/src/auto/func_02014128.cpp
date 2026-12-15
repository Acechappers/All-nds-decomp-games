/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02014128 -> func_02010564 */
/* func_02014128: this-adjusting thunk (this -= 836) of the override func_02010564 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02010564(void);

struct ThunkB0_main_02014128 {
    virtual void Base0Key();
    char pad[832];
};
struct ThunkB1_main_02014128 {
    virtual void Target();
};
struct Thunk_main_02014128 : ThunkB0_main_02014128, ThunkB1_main_02014128 {
    virtual void Key();
    void Target();
};

void Thunk_main_02014128::Key() {}
