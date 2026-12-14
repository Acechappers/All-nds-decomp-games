/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0205a6e8 -> func_0205a634 */
/* func_0205a6e8: this-adjusting thunk (this -= 8) of the override func_0205a634 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0205a634(void);

struct ThunkB0_main_0205a6e8 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_0205a6e8 {
    virtual void Target();
};
struct Thunk_main_0205a6e8 : ThunkB0_main_0205a6e8, ThunkB1_main_0205a6e8 {
    virtual void Key();
    void Target();
};

void Thunk_main_0205a6e8::Key() {}
