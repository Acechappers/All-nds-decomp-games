/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02126e3c -> func_021267b4 */
/* func_02126e3c: this-adjusting thunk (this -= 60) of the override func_021267b4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_021267b4(void);

struct ThunkB0_main_02126e3c {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_main_02126e3c {
    virtual void Target();
};
struct Thunk_main_02126e3c : ThunkB0_main_02126e3c, ThunkB1_main_02126e3c {
    virtual void Key();
    void Target();
};

void Thunk_main_02126e3c::Key() {}
