/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02058d34 -> func_0205866c */
/* func_02058d34: this-adjusting thunk (this -= 24) of the override func_0205866c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0205866c(void);

struct ThunkB0_main_02058d34 {
    virtual void Base0Key();
    char pad[20];
};
struct ThunkB1_main_02058d34 {
    virtual void Target();
};
struct Thunk_main_02058d34 : ThunkB0_main_02058d34, ThunkB1_main_02058d34 {
    virtual void Key();
    void Target();
};

void Thunk_main_02058d34::Key() {}
