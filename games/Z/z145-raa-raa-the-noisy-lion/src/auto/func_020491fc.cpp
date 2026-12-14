/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020491fc -> func_02048a70 */
/* func_020491fc: this-adjusting thunk (this -= 32) of the override func_02048a70 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02048a70(void);

struct ThunkB0_main_020491fc {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_020491fc {
    virtual void Target();
};
struct Thunk_main_020491fc : ThunkB0_main_020491fc, ThunkB1_main_020491fc {
    virtual void Key();
    void Target();
};

void Thunk_main_020491fc::Key() {}
