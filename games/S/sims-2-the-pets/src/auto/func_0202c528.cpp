/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0202c528 -> func_0202a048 */
/* func_0202c528: this-adjusting thunk (this -= 4) of the override func_0202a048 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0202a048(void);

struct ThunkB0_main_0202c528 {
    virtual void Base0Key();
};
struct ThunkB1_main_0202c528 {
    virtual void Target();
};
struct Thunk_main_0202c528 : ThunkB0_main_0202c528, ThunkB1_main_0202c528 {
    virtual void Key();
    void Target();
};

void Thunk_main_0202c528::Key() {}
