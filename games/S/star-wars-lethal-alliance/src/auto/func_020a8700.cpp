/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020a8700 -> func_020a73e0 */
/* func_020a8700: this-adjusting thunk (this -= 8) of the override func_020a73e0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020a73e0(void);

struct ThunkB0_main_020a8700 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_020a8700 {
    virtual void Target();
};
struct Thunk_main_020a8700 : ThunkB0_main_020a8700, ThunkB1_main_020a8700 {
    virtual void Key();
    void Target();
};

void Thunk_main_020a8700::Key() {}
