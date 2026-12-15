/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02021888 -> func_020212a4 */
/* func_02021888: this-adjusting thunk (this -= 24) of the override func_020212a4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020212a4(void);

struct ThunkB0_main_02021888 {
    virtual void Base0Key();
    char pad[20];
};
struct ThunkB1_main_02021888 {
    virtual void Target();
};
struct Thunk_main_02021888 : ThunkB0_main_02021888, ThunkB1_main_02021888 {
    virtual void Key();
    void Target();
};

void Thunk_main_02021888::Key() {}
