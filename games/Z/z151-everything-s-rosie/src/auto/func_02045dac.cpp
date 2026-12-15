/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02045dac -> func_02045c28 */
/* func_02045dac: this-adjusting thunk (this -= 32) of the override func_02045c28 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02045c28(void);

struct ThunkB0_main_02045dac {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_02045dac {
    virtual void Target();
};
struct Thunk_main_02045dac : ThunkB0_main_02045dac, ThunkB1_main_02045dac {
    virtual void Key();
    void Target();
};

void Thunk_main_02045dac::Key() {}
