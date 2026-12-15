/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020bbc40 -> func_020bbc50 */
/* func_020bbc40: this-adjusting thunk (this -= 12) of the override func_020bbc50 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020bbc50(void);

struct ThunkB0_main_020bbc40 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_main_020bbc40 {
    virtual void Target();
};
struct Thunk_main_020bbc40 : ThunkB0_main_020bbc40, ThunkB1_main_020bbc40 {
    virtual void Key();
    void Target();
};

void Thunk_main_020bbc40::Key() {}
