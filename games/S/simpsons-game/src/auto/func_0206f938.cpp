/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0206f938 -> func_0206f73c */
/* func_0206f938: this-adjusting thunk (this -= 16) of the override func_0206f73c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0206f73c(void);

struct ThunkB0_main_0206f938 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_0206f938 {
    virtual void Target();
};
struct Thunk_main_0206f938 : ThunkB0_main_0206f938, ThunkB1_main_0206f938 {
    virtual void Key();
    void Target();
};

void Thunk_main_0206f938::Key() {}
