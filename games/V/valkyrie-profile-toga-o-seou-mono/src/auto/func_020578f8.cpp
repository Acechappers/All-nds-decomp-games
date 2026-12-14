/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020578f8 -> func_0205694c */
/* func_020578f8: this-adjusting thunk (this -= 232) of the override func_0205694c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0205694c(void);

struct ThunkB0_main_020578f8 {
    virtual void Base0Key();
    char pad[228];
};
struct ThunkB1_main_020578f8 {
    virtual void Target();
};
struct Thunk_main_020578f8 : ThunkB0_main_020578f8, ThunkB1_main_020578f8 {
    virtual void Key();
    void Target();
};

void Thunk_main_020578f8::Key() {}
