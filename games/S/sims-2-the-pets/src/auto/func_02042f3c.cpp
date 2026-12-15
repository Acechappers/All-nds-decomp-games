/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02042f3c -> func_0203f5f8 */
/* func_02042f3c: this-adjusting thunk (this -= 8) of the override func_0203f5f8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0203f5f8(void);

struct ThunkB0_main_02042f3c {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_02042f3c {
    virtual void Target();
};
struct Thunk_main_02042f3c : ThunkB0_main_02042f3c, ThunkB1_main_02042f3c {
    virtual void Key();
    void Target();
};

void Thunk_main_02042f3c::Key() {}
