/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0204923c -> func_02047df4 */
/* func_0204923c: this-adjusting thunk (this -= 92) of the override func_02047df4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02047df4(void);

struct ThunkB0_main_0204923c {
    virtual void Base0Key();
    char pad[88];
};
struct ThunkB1_main_0204923c {
    virtual void Target();
};
struct Thunk_main_0204923c : ThunkB0_main_0204923c, ThunkB1_main_0204923c {
    virtual void Key();
    void Target();
};

void Thunk_main_0204923c::Key() {}
