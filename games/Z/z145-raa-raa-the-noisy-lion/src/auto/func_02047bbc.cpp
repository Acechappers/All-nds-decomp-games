/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02047bbc -> func_02047820 */
/* func_02047bbc: this-adjusting thunk (this -= 32) of the override func_02047820 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02047820(void);

struct ThunkB0_main_02047bbc {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_02047bbc {
    virtual void Target();
};
struct Thunk_main_02047bbc : ThunkB0_main_02047bbc, ThunkB1_main_02047bbc {
    virtual void Key();
    void Target();
};

void Thunk_main_02047bbc::Key() {}
