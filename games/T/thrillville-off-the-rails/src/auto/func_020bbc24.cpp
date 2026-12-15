/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020bbc24 -> func_020bbc34 */
/* func_020bbc24: this-adjusting thunk (this -= 12) of the override func_020bbc34 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020bbc34(void);

struct ThunkB0_main_020bbc24 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_main_020bbc24 {
    virtual void Target();
};
struct Thunk_main_020bbc24 : ThunkB0_main_020bbc24, ThunkB1_main_020bbc24 {
    virtual void Key();
    void Target();
};

void Thunk_main_020bbc24::Key() {}
