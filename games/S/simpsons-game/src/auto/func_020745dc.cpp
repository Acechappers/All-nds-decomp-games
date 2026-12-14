/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020745dc -> func_02074438 */
/* func_020745dc: this-adjusting thunk (this -= 28) of the override func_02074438 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02074438(void);

struct ThunkB0_main_020745dc {
    virtual void Base0Key();
    char pad[24];
};
struct ThunkB1_main_020745dc {
    virtual void Target();
};
struct Thunk_main_020745dc : ThunkB0_main_020745dc, ThunkB1_main_020745dc {
    virtual void Key();
    void Target();
};

void Thunk_main_020745dc::Key() {}
