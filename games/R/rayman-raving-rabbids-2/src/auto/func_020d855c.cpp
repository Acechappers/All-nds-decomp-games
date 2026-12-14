/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020d855c -> func_020d7f10 */
/* func_020d855c: this-adjusting thunk (this -= 4) of the override func_020d7f10 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020d7f10(void);

struct ThunkB0_main_020d855c {
    virtual void Base0Key();
};
struct ThunkB1_main_020d855c {
    virtual void Target();
};
struct Thunk_main_020d855c : ThunkB0_main_020d855c, ThunkB1_main_020d855c {
    virtual void Key();
    void Target();
};

void Thunk_main_020d855c::Key() {}
