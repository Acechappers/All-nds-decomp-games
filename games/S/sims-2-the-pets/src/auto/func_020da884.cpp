/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020da884 -> func_020da72c */
/* func_020da884: this-adjusting thunk (this -= 60) of the override func_020da72c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020da72c(void);

struct ThunkB0_main_020da884 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_main_020da884 {
    virtual void Target();
};
struct Thunk_main_020da884 : ThunkB0_main_020da884, ThunkB1_main_020da884 {
    virtual void Key();
    void Target();
};

void Thunk_main_020da884::Key() {}
