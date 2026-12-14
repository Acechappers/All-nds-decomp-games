/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02079890 -> func_02078e5c */
/* func_02079890: this-adjusting thunk (this -= 16) of the override func_02078e5c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02078e5c(void);

struct ThunkB0_main_02079890 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_02079890 {
    virtual void Target();
};
struct Thunk_main_02079890 : ThunkB0_main_02079890, ThunkB1_main_02079890 {
    virtual void Key();
    void Target();
};

void Thunk_main_02079890::Key() {}
