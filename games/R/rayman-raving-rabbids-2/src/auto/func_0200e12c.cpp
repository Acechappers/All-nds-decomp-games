/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0200e12c -> func_0200cf40 */
/* func_0200e12c: this-adjusting thunk (this -= 4) of the override func_0200cf40 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0200cf40(void);

struct ThunkB0_main_0200e12c {
    virtual void Base0Key();
};
struct ThunkB1_main_0200e12c {
    virtual void Target();
};
struct Thunk_main_0200e12c : ThunkB0_main_0200e12c, ThunkB1_main_0200e12c {
    virtual void Key();
    void Target();
};

void Thunk_main_0200e12c::Key() {}
