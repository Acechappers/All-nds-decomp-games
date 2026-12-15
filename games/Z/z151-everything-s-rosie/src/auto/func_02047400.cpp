/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02047400 -> func_02047284 */
/* func_02047400: this-adjusting thunk (this -= 100) of the override func_02047284 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02047284(void);

struct ThunkB0_main_02047400 {
    virtual void Base0Key();
    char pad[96];
};
struct ThunkB1_main_02047400 {
    virtual void Target();
};
struct Thunk_main_02047400 : ThunkB0_main_02047400, ThunkB1_main_02047400 {
    virtual void Key();
    void Target();
};

void Thunk_main_02047400::Key() {}
