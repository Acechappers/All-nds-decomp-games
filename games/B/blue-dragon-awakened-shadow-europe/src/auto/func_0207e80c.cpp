/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0207e80c -> func_0207e4c4 */
/* func_0207e80c: this-adjusting thunk (this -= 40) of the override func_0207e4c4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0207e4c4(void);

struct ThunkB0_main_0207e80c {
    virtual void Base0Key();
    char pad[36];
};
struct ThunkB1_main_0207e80c {
    virtual void Target();
};
struct Thunk_main_0207e80c : ThunkB0_main_0207e80c, ThunkB1_main_0207e80c {
    virtual void Key();
    void Target();
};

void Thunk_main_0207e80c::Key() {}
