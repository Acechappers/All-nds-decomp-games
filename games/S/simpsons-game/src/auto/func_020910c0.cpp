/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020910c0 -> func_0208b854 */
/* func_020910c0: this-adjusting thunk (this -= 40) of the override func_0208b854 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0208b854(void);

struct ThunkB0_main_020910c0 {
    virtual void Base0Key();
    char pad[36];
};
struct ThunkB1_main_020910c0 {
    virtual void Target();
};
struct Thunk_main_020910c0 : ThunkB0_main_020910c0, ThunkB1_main_020910c0 {
    virtual void Key();
    void Target();
};

void Thunk_main_020910c0::Key() {}
