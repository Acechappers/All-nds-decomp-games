/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02037da4 -> func_02037c40 */
/* func_02037da4: this-adjusting thunk (this -= 56) of the override func_02037c40 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02037c40(void);

struct ThunkB0_main_02037da4 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_main_02037da4 {
    virtual void Target();
};
struct Thunk_main_02037da4 : ThunkB0_main_02037da4, ThunkB1_main_02037da4 {
    virtual void Key();
    void Target();
};

void Thunk_main_02037da4::Key() {}
