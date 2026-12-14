/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02012038 -> func_02011e6c */
/* func_02012038: this-adjusting thunk (this -= 56) of the override func_02011e6c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02011e6c(void);

struct ThunkB0_main_02012038 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_main_02012038 {
    virtual void Target();
};
struct Thunk_main_02012038 : ThunkB0_main_02012038, ThunkB1_main_02012038 {
    virtual void Key();
    void Target();
};

void Thunk_main_02012038::Key() {}
