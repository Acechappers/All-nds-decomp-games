/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02078224 -> func_0207819c */
/* func_02078224: this-adjusting thunk (this -= 16) of the override func_0207819c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0207819c(void);

struct ThunkB0_main_02078224 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_02078224 {
    virtual void Target();
};
struct Thunk_main_02078224 : ThunkB0_main_02078224, ThunkB1_main_02078224 {
    virtual void Key();
    void Target();
};

void Thunk_main_02078224::Key() {}
