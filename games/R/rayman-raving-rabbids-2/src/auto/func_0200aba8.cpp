/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0200aba8 -> func_02007de0 */
/* func_0200aba8: this-adjusting thunk (this -= 4) of the override func_02007de0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02007de0(void);

struct ThunkB0_main_0200aba8 {
    virtual void Base0Key();
};
struct ThunkB1_main_0200aba8 {
    virtual void Target();
};
struct Thunk_main_0200aba8 : ThunkB0_main_0200aba8, ThunkB1_main_0200aba8 {
    virtual void Key();
    void Target();
};

void Thunk_main_0200aba8::Key() {}
