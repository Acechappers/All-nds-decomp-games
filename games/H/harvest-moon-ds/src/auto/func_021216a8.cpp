/* compiler: 2.0/sp1p5 */
/* thunkobj: func_021216a8 -> func_02121674 */
/* func_021216a8: this-adjusting thunk (this -= 8) of the override func_02121674 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02121674(void);

struct ThunkB0_main_021216a8 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_021216a8 {
    virtual void Target();
};
struct Thunk_main_021216a8 : ThunkB0_main_021216a8, ThunkB1_main_021216a8 {
    virtual void Key();
    void Target();
};

void Thunk_main_021216a8::Key() {}
