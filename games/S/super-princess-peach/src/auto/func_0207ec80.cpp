/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0207ec80 -> func_02076cc8 */
/* func_0207ec80: this-adjusting thunk (this -= 56) of the override func_02076cc8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02076cc8(void);

struct ThunkB0_main_0207ec80 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_main_0207ec80 {
    virtual void Target();
};
struct Thunk_main_0207ec80 : ThunkB0_main_0207ec80, ThunkB1_main_0207ec80 {
    virtual void Key();
    void Target();
};

void Thunk_main_0207ec80::Key() {}
