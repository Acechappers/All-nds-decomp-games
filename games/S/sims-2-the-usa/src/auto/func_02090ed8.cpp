/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02090ed8 -> func_02090e80 */
/* func_02090ed8: this-adjusting thunk (this -= 76) of the override func_02090e80 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02090e80(void);

struct ThunkB0_main_02090ed8 {
    virtual void Base0Key();
    char pad[72];
};
struct ThunkB1_main_02090ed8 {
    virtual void Target();
};
struct Thunk_main_02090ed8 : ThunkB0_main_02090ed8, ThunkB1_main_02090ed8 {
    virtual void Key();
    void Target();
};

void Thunk_main_02090ed8::Key() {}
