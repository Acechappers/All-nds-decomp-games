/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0200fdac -> func_0200e790 */
/* func_0200fdac: this-adjusting thunk (this -= 80) of the override func_0200e790 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0200e790(void);

struct ThunkB0_main_0200fdac {
    virtual void Base0Key();
    char pad[76];
};
struct ThunkB1_main_0200fdac {
    virtual void Target();
};
struct Thunk_main_0200fdac : ThunkB0_main_0200fdac, ThunkB1_main_0200fdac {
    virtual void Key();
    void Target();
};

void Thunk_main_0200fdac::Key() {}
