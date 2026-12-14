/* compiler: 2.0/sp1p5 */
/* thunkobj: func_021037f0 -> func_02102a38 */
/* func_021037f0: this-adjusting thunk (this -= 4) of the override func_02102a38 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02102a38(void);

struct ThunkB0_main_021037f0 {
    virtual void Base0Key();
};
struct ThunkB1_main_021037f0 {
    virtual void Target();
};
struct Thunk_main_021037f0 : ThunkB0_main_021037f0, ThunkB1_main_021037f0 {
    virtual void Key();
    void Target();
};

void Thunk_main_021037f0::Key() {}
