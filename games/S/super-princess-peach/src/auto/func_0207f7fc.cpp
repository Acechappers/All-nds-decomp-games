/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0207f7fc -> func_0209ca48 */
/* func_0207f7fc: this-adjusting thunk (this -= 56) of the override func_0209ca48 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0209ca48(void);

struct ThunkB0_main_0207f7fc {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_main_0207f7fc {
    virtual void Target();
};
struct Thunk_main_0207f7fc : ThunkB0_main_0207f7fc, ThunkB1_main_0207f7fc {
    virtual void Key();
    void Target();
};

void Thunk_main_0207f7fc::Key() {}
