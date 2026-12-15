/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0208f980 -> func_0208f648 */
/* func_0208f980: this-adjusting thunk (this -= 32) of the override func_0208f648 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0208f648(void);

struct ThunkB0_main_0208f980 {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_0208f980 {
    virtual void Target();
};
struct Thunk_main_0208f980 : ThunkB0_main_0208f980, ThunkB1_main_0208f980 {
    virtual void Key();
    void Target();
};

void Thunk_main_0208f980::Key() {}
