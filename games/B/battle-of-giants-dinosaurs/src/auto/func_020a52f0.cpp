/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020a52f0 -> func_020a4c28 */
/* func_020a52f0: this-adjusting thunk (this -= 8) of the override func_020a4c28 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020a4c28(void);

struct ThunkB0_main_020a52f0 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_020a52f0 {
    virtual void Target();
};
struct Thunk_main_020a52f0 : ThunkB0_main_020a52f0, ThunkB1_main_020a52f0 {
    virtual void Key();
    void Target();
};

void Thunk_main_020a52f0::Key() {}
