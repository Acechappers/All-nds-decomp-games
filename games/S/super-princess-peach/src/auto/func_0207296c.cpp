/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0207296c -> func_020723c0 */
/* func_0207296c: this-adjusting thunk (this -= 172) of the override func_020723c0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020723c0(void);

struct ThunkB0_main_0207296c {
    virtual void Base0Key();
    char pad[168];
};
struct ThunkB1_main_0207296c {
    virtual void Target();
};
struct Thunk_main_0207296c : ThunkB0_main_0207296c, ThunkB1_main_0207296c {
    virtual void Key();
    void Target();
};

void Thunk_main_0207296c::Key() {}
