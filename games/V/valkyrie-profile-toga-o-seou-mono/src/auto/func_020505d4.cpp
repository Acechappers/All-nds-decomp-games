/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020505d4 -> func_02050564 */
/* func_020505d4: this-adjusting thunk (this -= 20) of the override func_02050564 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02050564(void);

struct ThunkB0_main_020505d4 {
    virtual void Base0Key();
    char pad[16];
};
struct ThunkB1_main_020505d4 {
    virtual void Target();
};
struct Thunk_main_020505d4 : ThunkB0_main_020505d4, ThunkB1_main_020505d4 {
    virtual void Key();
    void Target();
};

void Thunk_main_020505d4::Key() {}
