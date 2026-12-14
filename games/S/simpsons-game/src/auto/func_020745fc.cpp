/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020745fc -> func_02074438 */
/* func_020745fc: this-adjusting thunk (this -= 40) of the override func_02074438 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02074438(void);

struct ThunkB0_main_020745fc {
    virtual void Base0Key();
    char pad[36];
};
struct ThunkB1_main_020745fc {
    virtual void Target();
};
struct Thunk_main_020745fc : ThunkB0_main_020745fc, ThunkB1_main_020745fc {
    virtual void Key();
    void Target();
};

void Thunk_main_020745fc::Key() {}
