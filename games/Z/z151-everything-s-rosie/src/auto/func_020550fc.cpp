/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020550fc -> func_02053094 */
/* func_020550fc: this-adjusting thunk (this -= 36) of the override func_02053094 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02053094(void);

struct ThunkB0_main_020550fc {
    virtual void Base0Key();
    char pad[32];
};
struct ThunkB1_main_020550fc {
    virtual void Target();
};
struct Thunk_main_020550fc : ThunkB0_main_020550fc, ThunkB1_main_020550fc {
    virtual void Key();
    void Target();
};

void Thunk_main_020550fc::Key() {}
