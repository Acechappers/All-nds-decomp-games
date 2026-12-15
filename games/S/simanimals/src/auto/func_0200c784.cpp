/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0200c784 -> func_02009670 */
/* func_0200c784: this-adjusting thunk (this -= 28) of the override func_02009670 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02009670(void);

struct ThunkB0_main_0200c784 {
    virtual void Base0Key();
    char pad[24];
};
struct ThunkB1_main_0200c784 {
    virtual void Target();
};
struct Thunk_main_0200c784 : ThunkB0_main_0200c784, ThunkB1_main_0200c784 {
    virtual void Key();
    void Target();
};

void Thunk_main_0200c784::Key() {}
