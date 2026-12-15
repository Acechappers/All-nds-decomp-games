/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020207cc -> func_02020204 */
/* func_020207cc: this-adjusting thunk (this -= 16) of the override func_02020204 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02020204(void);

struct ThunkB0_main_020207cc {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_020207cc {
    virtual void Target();
};
struct Thunk_main_020207cc : ThunkB0_main_020207cc, ThunkB1_main_020207cc {
    virtual void Key();
    void Target();
};

void Thunk_main_020207cc::Key() {}
