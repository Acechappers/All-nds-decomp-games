/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02067b54 -> func_02062f0c */
/* func_02067b54: this-adjusting thunk (this -= 40) of the override func_02062f0c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02062f0c(void);

struct ThunkB0_main_02067b54 {
    virtual void Base0Key();
    char pad[36];
};
struct ThunkB1_main_02067b54 {
    virtual void Target();
};
struct Thunk_main_02067b54 : ThunkB0_main_02067b54, ThunkB1_main_02067b54 {
    virtual void Key();
    void Target();
};

void Thunk_main_02067b54::Key() {}
