/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02098da4 -> func_0209893c */
/* func_02098da4: this-adjusting thunk (this -= 76) of the override func_0209893c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0209893c(void);

struct ThunkB0_main_02098da4 {
    virtual void Base0Key();
    char pad[72];
};
struct ThunkB1_main_02098da4 {
    virtual void Target();
};
struct Thunk_main_02098da4 : ThunkB0_main_02098da4, ThunkB1_main_02098da4 {
    virtual void Key();
    void Target();
};

void Thunk_main_02098da4::Key() {}
