/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020d49ec -> func_020d4234 */
/* func_020d49ec: this-adjusting thunk (this -= 4) of the override func_020d4234 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020d4234(void);

struct ThunkB0_main_020d49ec {
    virtual void Base0Key();
};
struct ThunkB1_main_020d49ec {
    virtual void Target();
};
struct Thunk_main_020d49ec : ThunkB0_main_020d49ec, ThunkB1_main_020d49ec {
    virtual void Key();
    void Target();
};

void Thunk_main_020d49ec::Key() {}
