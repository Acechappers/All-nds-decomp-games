/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0200e10c -> func_0200d82c */
/* func_0200e10c: this-adjusting thunk (this -= 4) of the override func_0200d82c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0200d82c(void);

struct ThunkB0_main_0200e10c {
    virtual void Base0Key();
};
struct ThunkB1_main_0200e10c {
    virtual void Target();
};
struct Thunk_main_0200e10c : ThunkB0_main_0200e10c, ThunkB1_main_0200e10c {
    virtual void Key();
    void Target();
};

void Thunk_main_0200e10c::Key() {}
