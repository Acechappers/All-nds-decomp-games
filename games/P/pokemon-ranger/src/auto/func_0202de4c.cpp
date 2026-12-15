/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0202de4c -> func_0202de5c */
/* func_0202de4c: this-adjusting thunk (this -= 696) of the override func_0202de5c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0202de5c(void);

struct ThunkB0_main_0202de4c {
    virtual void Base0Key();
    char pad[692];
};
struct ThunkB1_main_0202de4c {
    virtual void Target();
};
struct Thunk_main_0202de4c : ThunkB0_main_0202de4c, ThunkB1_main_0202de4c {
    virtual void Key();
    void Target();
};

void Thunk_main_0202de4c::Key() {}
