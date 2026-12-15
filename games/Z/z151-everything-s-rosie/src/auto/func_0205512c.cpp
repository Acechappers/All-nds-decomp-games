/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0205512c -> func_02054b14 */
/* func_0205512c: this-adjusting thunk (this -= 96) of the override func_02054b14 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02054b14(void);

struct ThunkB0_main_0205512c {
    virtual void Base0Key();
    char pad[92];
};
struct ThunkB1_main_0205512c {
    virtual void Target();
};
struct Thunk_main_0205512c : ThunkB0_main_0205512c, ThunkB1_main_0205512c {
    virtual void Key();
    void Target();
};

void Thunk_main_0205512c::Key() {}
