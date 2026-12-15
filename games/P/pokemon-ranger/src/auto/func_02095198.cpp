/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02095198 -> func_02091bf8 */
/* func_02095198: this-adjusting thunk (this -= 836) of the override func_02091bf8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02091bf8(void);

struct ThunkB0_main_02095198 {
    virtual void Base0Key();
    char pad[832];
};
struct ThunkB1_main_02095198 {
    virtual void Target();
};
struct Thunk_main_02095198 : ThunkB0_main_02095198, ThunkB1_main_02095198 {
    virtual void Key();
    void Target();
};

void Thunk_main_02095198::Key() {}
