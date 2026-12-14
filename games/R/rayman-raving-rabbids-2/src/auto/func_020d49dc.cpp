/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020d49dc -> func_020d41ac */
/* func_020d49dc: this-adjusting thunk (this -= 4) of the override func_020d41ac in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020d41ac(void);

struct ThunkB0_main_020d49dc {
    virtual void Base0Key();
};
struct ThunkB1_main_020d49dc {
    virtual void Target();
};
struct Thunk_main_020d49dc : ThunkB0_main_020d49dc, ThunkB1_main_020d49dc {
    virtual void Key();
    void Target();
};

void Thunk_main_020d49dc::Key() {}
