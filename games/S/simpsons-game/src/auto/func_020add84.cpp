/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020add84 -> func_020ad854 */
/* func_020add84: this-adjusting thunk (this -= 168) of the override func_020ad854 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020ad854(void);

struct ThunkB0_main_020add84 {
    virtual void Base0Key();
    char pad[164];
};
struct ThunkB1_main_020add84 {
    virtual void Target();
};
struct Thunk_main_020add84 : ThunkB0_main_020add84, ThunkB1_main_020add84 {
    virtual void Key();
    void Target();
};

void Thunk_main_020add84::Key() {}
