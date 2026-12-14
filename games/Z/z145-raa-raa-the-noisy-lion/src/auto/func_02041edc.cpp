/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02041edc -> func_02041ce0 */
/* func_02041edc: this-adjusting thunk (this -= 32) of the override func_02041ce0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02041ce0(void);

struct ThunkB0_main_02041edc {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_02041edc {
    virtual void Target();
};
struct Thunk_main_02041edc : ThunkB0_main_02041edc, ThunkB1_main_02041edc {
    virtual void Key();
    void Target();
};

void Thunk_main_02041edc::Key() {}
