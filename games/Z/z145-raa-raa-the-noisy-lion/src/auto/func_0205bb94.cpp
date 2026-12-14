/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0205bb94 -> func_0205aee4 */
/* func_0205bb94: this-adjusting thunk (this -= 32) of the override func_0205aee4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0205aee4(void);

struct ThunkB0_main_0205bb94 {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_0205bb94 {
    virtual void Target();
};
struct Thunk_main_0205bb94 : ThunkB0_main_0205bb94, ThunkB1_main_0205bb94 {
    virtual void Key();
    void Target();
};

void Thunk_main_0205bb94::Key() {}
