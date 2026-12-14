/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020825c4 -> func_0207fa84 */
/* func_020825c4: this-adjusting thunk (this -= 40) of the override func_0207fa84 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0207fa84(void);

struct ThunkB0_main_020825c4 {
    virtual void Base0Key();
    char pad[36];
};
struct ThunkB1_main_020825c4 {
    virtual void Target();
};
struct Thunk_main_020825c4 : ThunkB0_main_020825c4, ThunkB1_main_020825c4 {
    virtual void Key();
    void Target();
};

void Thunk_main_020825c4::Key() {}
