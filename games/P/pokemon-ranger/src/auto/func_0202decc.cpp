/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0202decc -> func_0202dedc */
/* func_0202decc: this-adjusting thunk (this -= 836) of the override func_0202dedc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0202dedc(void);

struct ThunkB0_main_0202decc {
    virtual void Base0Key();
    char pad[832];
};
struct ThunkB1_main_0202decc {
    virtual void Target();
};
struct Thunk_main_0202decc : ThunkB0_main_0202decc, ThunkB1_main_0202decc {
    virtual void Key();
    void Target();
};

void Thunk_main_0202decc::Key() {}
