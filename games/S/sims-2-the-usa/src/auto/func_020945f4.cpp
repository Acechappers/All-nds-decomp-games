/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020945f4 -> func_020941cc */
/* func_020945f4: this-adjusting thunk (this -= 76) of the override func_020941cc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020941cc(void);

struct ThunkB0_main_020945f4 {
    virtual void Base0Key();
    char pad[72];
};
struct ThunkB1_main_020945f4 {
    virtual void Target();
};
struct Thunk_main_020945f4 : ThunkB0_main_020945f4, ThunkB1_main_020945f4 {
    virtual void Key();
    void Target();
};

void Thunk_main_020945f4::Key() {}
