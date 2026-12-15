/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02015748 -> func_020152a0 */
/* func_02015748: this-adjusting thunk (this -= 44) of the override func_020152a0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020152a0(void);

struct ThunkB0_main_02015748 {
    virtual void Base0Key();
    char pad[40];
};
struct ThunkB1_main_02015748 {
    virtual void Target();
};
struct Thunk_main_02015748 : ThunkB0_main_02015748, ThunkB1_main_02015748 {
    virtual void Key();
    void Target();
};

void Thunk_main_02015748::Key() {}
