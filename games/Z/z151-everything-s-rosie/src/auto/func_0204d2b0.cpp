/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0204d2b0 -> func_0204c270 */
/* func_0204d2b0: this-adjusting thunk (this -= 32) of the override func_0204c270 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0204c270(void);

struct ThunkB0_main_0204d2b0 {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_0204d2b0 {
    virtual void Target();
};
struct Thunk_main_0204d2b0 : ThunkB0_main_0204d2b0, ThunkB1_main_0204d2b0 {
    virtual void Key();
    void Target();
};

void Thunk_main_0204d2b0::Key() {}
