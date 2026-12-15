/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02045494 -> func_020453ac */
/* func_02045494: this-adjusting thunk (this -= 16) of the override func_020453ac in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020453ac(void);

struct ThunkB0_main_02045494 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_02045494 {
    virtual void Target();
};
struct Thunk_main_02045494 : ThunkB0_main_02045494, ThunkB1_main_02045494 {
    virtual void Key();
    void Target();
};

void Thunk_main_02045494::Key() {}
