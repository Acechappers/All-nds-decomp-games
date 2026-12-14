/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020146e8 -> func_02013170 */
/* func_020146e8: this-adjusting thunk (this -= 56) of the override func_02013170 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02013170(void);

struct ThunkB0_main_020146e8 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_main_020146e8 {
    virtual void Target();
};
struct Thunk_main_020146e8 : ThunkB0_main_020146e8, ThunkB1_main_020146e8 {
    virtual void Key();
    void Target();
};

void Thunk_main_020146e8::Key() {}
