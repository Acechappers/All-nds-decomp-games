/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02050598 -> func_0204fa18 */
/* func_02050598: this-adjusting thunk (this -= 16) of the override func_0204fa18 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0204fa18(void);

struct ThunkB0_main_02050598 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_02050598 {
    virtual void Target();
};
struct Thunk_main_02050598 : ThunkB0_main_02050598, ThunkB1_main_02050598 {
    virtual void Key();
    void Target();
};

void Thunk_main_02050598::Key() {}
