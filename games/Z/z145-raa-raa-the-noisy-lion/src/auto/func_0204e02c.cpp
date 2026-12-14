/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0204e02c -> func_0204c81c */
/* func_0204e02c: this-adjusting thunk (this -= 32) of the override func_0204c81c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0204c81c(void);

struct ThunkB0_main_0204e02c {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_0204e02c {
    virtual void Target();
};
struct Thunk_main_0204e02c : ThunkB0_main_0204e02c, ThunkB1_main_0204e02c {
    virtual void Key();
    void Target();
};

void Thunk_main_0204e02c::Key() {}
