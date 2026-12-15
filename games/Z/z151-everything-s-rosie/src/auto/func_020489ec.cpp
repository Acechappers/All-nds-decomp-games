/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020489ec -> func_020475a8 */
/* func_020489ec: this-adjusting thunk (this -= 92) of the override func_020475a8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020475a8(void);

struct ThunkB0_main_020489ec {
    virtual void Base0Key();
    char pad[88];
};
struct ThunkB1_main_020489ec {
    virtual void Target();
};
struct Thunk_main_020489ec : ThunkB0_main_020489ec, ThunkB1_main_020489ec {
    virtual void Key();
    void Target();
};

void Thunk_main_020489ec::Key() {}
