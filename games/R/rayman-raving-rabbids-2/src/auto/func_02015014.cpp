/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02015014 -> func_02014c6c */
/* func_02015014: this-adjusting thunk (this -= 4) of the override func_02014c6c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02014c6c(void);

struct ThunkB0_main_02015014 {
    virtual void Base0Key();
};
struct ThunkB1_main_02015014 {
    virtual void Target();
};
struct Thunk_main_02015014 : ThunkB0_main_02015014, ThunkB1_main_02015014 {
    virtual void Key();
    void Target();
};

void Thunk_main_02015014::Key() {}
