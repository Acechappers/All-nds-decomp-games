/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02056278 -> func_02056144 */
/* func_02056278: this-adjusting thunk (this -= 92) of the override func_02056144 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02056144(void);

struct ThunkB0_main_02056278 {
    virtual void Base0Key();
    char pad[88];
};
struct ThunkB1_main_02056278 {
    virtual void Target();
};
struct Thunk_main_02056278 : ThunkB0_main_02056278, ThunkB1_main_02056278 {
    virtual void Key();
    void Target();
};

void Thunk_main_02056278::Key() {}
