/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02037b84 -> func_020372e0 */
/* func_02037b84: this-adjusting thunk (this -= 92) of the override func_020372e0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020372e0(void);

struct ThunkB0_main_02037b84 {
    virtual void Base0Key();
    char pad[88];
};
struct ThunkB1_main_02037b84 {
    virtual void Target();
};
struct Thunk_main_02037b84 : ThunkB0_main_02037b84, ThunkB1_main_02037b84 {
    virtual void Key();
    void Target();
};

void Thunk_main_02037b84::Key() {}
