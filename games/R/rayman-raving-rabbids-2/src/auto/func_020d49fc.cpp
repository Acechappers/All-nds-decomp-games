/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020d49fc -> func_020d3e94 */
/* func_020d49fc: this-adjusting thunk (this -= 4) of the override func_020d3e94 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020d3e94(void);

struct ThunkB0_main_020d49fc {
    virtual void Base0Key();
};
struct ThunkB1_main_020d49fc {
    virtual void Target();
};
struct Thunk_main_020d49fc : ThunkB0_main_020d49fc, ThunkB1_main_020d49fc {
    virtual void Key();
    void Target();
};

void Thunk_main_020d49fc::Key() {}
