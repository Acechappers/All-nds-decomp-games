/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02126e2c -> func_02125cec */
/* func_02126e2c: this-adjusting thunk (this -= 60) of the override func_02125cec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02125cec(void);

struct ThunkB0_main_02126e2c {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_main_02126e2c {
    virtual void Target();
};
struct Thunk_main_02126e2c : ThunkB0_main_02126e2c, ThunkB1_main_02126e2c {
    virtual void Key();
    void Target();
};

void Thunk_main_02126e2c::Key() {}
