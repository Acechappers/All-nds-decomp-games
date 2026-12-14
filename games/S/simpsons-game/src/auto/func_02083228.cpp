/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02083228 -> func_020831dc */
/* func_02083228: this-adjusting thunk (this -= 16) of the override func_020831dc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020831dc(void);

struct ThunkB0_main_02083228 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_02083228 {
    virtual void Target();
};
struct Thunk_main_02083228 : ThunkB0_main_02083228, ThunkB1_main_02083228 {
    virtual void Key();
    void Target();
};

void Thunk_main_02083228::Key() {}
