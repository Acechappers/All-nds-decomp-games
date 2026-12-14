/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0207ce0c -> func_0207acf0 */
/* func_0207ce0c: this-adjusting thunk (this -= 28) of the override func_0207acf0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0207acf0(void);

struct ThunkB0_main_0207ce0c {
    virtual void Base0Key();
    char pad[24];
};
struct ThunkB1_main_0207ce0c {
    virtual void Target();
};
struct Thunk_main_0207ce0c : ThunkB0_main_0207ce0c, ThunkB1_main_0207ce0c {
    virtual void Key();
    void Target();
};

void Thunk_main_0207ce0c::Key() {}
