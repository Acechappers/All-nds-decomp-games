/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02047824 -> func_02045a78 */
/* func_02047824: this-adjusting thunk (this -= 8) of the override func_02045a78 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02045a78(void);

struct ThunkB0_main_02047824 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_02047824 {
    virtual void Target();
};
struct Thunk_main_02047824 : ThunkB0_main_02047824, ThunkB1_main_02047824 {
    virtual void Key();
    void Target();
};

void Thunk_main_02047824::Key() {}
