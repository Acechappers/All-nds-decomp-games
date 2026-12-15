/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0205511c -> func_020543ec */
/* func_0205511c: this-adjusting thunk (this -= 92) of the override func_020543ec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020543ec(void);

struct ThunkB0_main_0205511c {
    virtual void Base0Key();
    char pad[88];
};
struct ThunkB1_main_0205511c {
    virtual void Target();
};
struct Thunk_main_0205511c : ThunkB0_main_0205511c, ThunkB1_main_0205511c {
    virtual void Key();
    void Target();
};

void Thunk_main_0205511c::Key() {}
