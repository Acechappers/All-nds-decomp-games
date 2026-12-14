/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02058278 -> func_0205821c */
/* func_02058278: this-adjusting thunk (this -= 12) of the override func_0205821c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0205821c(void);

struct ThunkB0_main_02058278 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_main_02058278 {
    virtual void Target();
};
struct Thunk_main_02058278 : ThunkB0_main_02058278, ThunkB1_main_02058278 {
    virtual void Key();
    void Target();
};

void Thunk_main_02058278::Key() {}
