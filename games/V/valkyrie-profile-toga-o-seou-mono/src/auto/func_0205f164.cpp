/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0205f164 -> func_0205f0ac */
/* func_0205f164: this-adjusting thunk (this -= 20) of the override func_0205f0ac in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0205f0ac(void);

struct ThunkB0_main_0205f164 {
    virtual void Base0Key();
    char pad[16];
};
struct ThunkB1_main_0205f164 {
    virtual void Target();
};
struct Thunk_main_0205f164 : ThunkB0_main_0205f164, ThunkB1_main_0205f164 {
    virtual void Key();
    void Target();
};

void Thunk_main_0205f164::Key() {}
