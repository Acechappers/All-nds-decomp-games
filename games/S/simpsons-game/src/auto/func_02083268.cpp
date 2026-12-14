/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02083268 -> func_020827f8 */
/* func_02083268: this-adjusting thunk (this -= 40) of the override func_020827f8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020827f8(void);

struct ThunkB0_main_02083268 {
    virtual void Base0Key();
    char pad[36];
};
struct ThunkB1_main_02083268 {
    virtual void Target();
};
struct Thunk_main_02083268 : ThunkB0_main_02083268, ThunkB1_main_02083268 {
    virtual void Key();
    void Target();
};

void Thunk_main_02083268::Key() {}
