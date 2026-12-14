/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020adda4 -> func_020ad820 */
/* func_020adda4: this-adjusting thunk (this -= 180) of the override func_020ad820 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020ad820(void);

struct ThunkB0_main_020adda4 {
    virtual void Base0Key();
    char pad[176];
};
struct ThunkB1_main_020adda4 {
    virtual void Target();
};
struct Thunk_main_020adda4 : ThunkB0_main_020adda4, ThunkB1_main_020adda4 {
    virtual void Key();
    void Target();
};

void Thunk_main_020adda4::Key() {}
