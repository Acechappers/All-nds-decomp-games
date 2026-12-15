/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02034290 -> func_02033e80 */
/* func_02034290: this-adjusting thunk (this -= 24) of the override func_02033e80 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02033e80(void);

struct ThunkB0_main_02034290 {
    virtual void Base0Key();
    char pad[20];
};
struct ThunkB1_main_02034290 {
    virtual void Target();
};
struct Thunk_main_02034290 : ThunkB0_main_02034290, ThunkB1_main_02034290 {
    virtual void Key();
    void Target();
};

void Thunk_main_02034290::Key() {}
