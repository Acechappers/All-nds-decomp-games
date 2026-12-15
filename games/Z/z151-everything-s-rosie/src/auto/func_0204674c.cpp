/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0204674c -> func_02045f30 */
/* func_0204674c: this-adjusting thunk (this -= 32) of the override func_02045f30 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02045f30(void);

struct ThunkB0_main_0204674c {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_0204674c {
    virtual void Target();
};
struct Thunk_main_0204674c : ThunkB0_main_0204674c, ThunkB1_main_0204674c {
    virtual void Key();
    void Target();
};

void Thunk_main_0204674c::Key() {}
