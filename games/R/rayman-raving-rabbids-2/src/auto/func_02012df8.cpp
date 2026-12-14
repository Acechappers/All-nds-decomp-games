/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02012df8 -> func_02011e64 */
/* func_02012df8: this-adjusting thunk (this -= 4) of the override func_02011e64 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02011e64(void);

struct ThunkB0_main_02012df8 {
    virtual void Base0Key();
};
struct ThunkB1_main_02012df8 {
    virtual void Target();
};
struct Thunk_main_02012df8 : ThunkB0_main_02012df8, ThunkB1_main_02012df8 {
    virtual void Key();
    void Target();
};

void Thunk_main_02012df8::Key() {}
