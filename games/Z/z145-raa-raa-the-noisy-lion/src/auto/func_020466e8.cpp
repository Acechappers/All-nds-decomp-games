/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020466e8 -> func_0204619c */
/* func_020466e8: this-adjusting thunk (this -= 96) of the override func_0204619c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0204619c(void);

struct ThunkB0_main_020466e8 {
    virtual void Base0Key();
    char pad[92];
};
struct ThunkB1_main_020466e8 {
    virtual void Target();
};
struct Thunk_main_020466e8 : ThunkB0_main_020466e8, ThunkB1_main_020466e8 {
    virtual void Key();
    void Target();
};

void Thunk_main_020466e8::Key() {}
