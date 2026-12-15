/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020a5564 -> func_020a4450 */
/* func_020a5564: this-adjusting thunk (this -= 8) of the override func_020a4450 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020a4450(void);

struct ThunkB0_main_020a5564 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_020a5564 {
    virtual void Target();
};
struct Thunk_main_020a5564 : ThunkB0_main_020a5564, ThunkB1_main_020a5564 {
    virtual void Key();
    void Target();
};

void Thunk_main_020a5564::Key() {}
