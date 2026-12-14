/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02083258 -> func_020827e4 */
/* func_02083258: this-adjusting thunk (this -= 28) of the override func_020827e4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020827e4(void);

struct ThunkB0_main_02083258 {
    virtual void Base0Key();
    char pad[24];
};
struct ThunkB1_main_02083258 {
    virtual void Target();
};
struct Thunk_main_02083258 : ThunkB0_main_02083258, ThunkB1_main_02083258 {
    virtual void Key();
    void Target();
};

void Thunk_main_02083258::Key() {}
