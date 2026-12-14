/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0206f988 -> func_0206f8f0 */
/* func_0206f988: this-adjusting thunk (this -= 16) of the override func_0206f8f0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0206f8f0(void);

struct ThunkB0_main_0206f988 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_0206f988 {
    virtual void Target();
};
struct Thunk_main_0206f988 : ThunkB0_main_0206f988, ThunkB1_main_0206f988 {
    virtual void Key();
    void Target();
};

void Thunk_main_0206f988::Key() {}
