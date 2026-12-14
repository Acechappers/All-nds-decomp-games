/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02047bfc -> func_0204717c */
/* func_02047bfc: this-adjusting thunk (this -= 92) of the override func_0204717c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0204717c(void);

struct ThunkB0_main_02047bfc {
    virtual void Base0Key();
    char pad[88];
};
struct ThunkB1_main_02047bfc {
    virtual void Target();
};
struct Thunk_main_02047bfc : ThunkB0_main_02047bfc, ThunkB1_main_02047bfc {
    virtual void Key();
    void Target();
};

void Thunk_main_02047bfc::Key() {}
