/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020951c8 -> func_020946d8 */
/* func_020951c8: this-adjusting thunk (this -= 836) of the override func_020946d8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020946d8(void);

struct ThunkB0_main_020951c8 {
    virtual void Base0Key();
    char pad[832];
};
struct ThunkB1_main_020951c8 {
    virtual void Target();
};
struct Thunk_main_020951c8 : ThunkB0_main_020951c8, ThunkB1_main_020951c8 {
    virtual void Key();
    void Target();
};

void Thunk_main_020951c8::Key() {}
