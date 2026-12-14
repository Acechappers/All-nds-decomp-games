/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02127f94 -> func_02127894 */
/* func_02127f94: this-adjusting thunk (this -= 116) of the override func_02127894 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02127894(void);

struct ThunkB0_main_02127f94 {
    virtual void Base0Key();
    char pad[112];
};
struct ThunkB1_main_02127f94 {
    virtual void Target();
};
struct Thunk_main_02127f94 : ThunkB0_main_02127f94, ThunkB1_main_02127f94 {
    virtual void Key();
    void Target();
};

void Thunk_main_02127f94::Key() {}
