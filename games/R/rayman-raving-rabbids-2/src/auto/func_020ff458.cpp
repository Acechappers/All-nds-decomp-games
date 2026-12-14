/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020ff458 -> func_020fe7cc */
/* func_020ff458: this-adjusting thunk (this -= 4) of the override func_020fe7cc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020fe7cc(void);

struct ThunkB0_main_020ff458 {
    virtual void Base0Key();
};
struct ThunkB1_main_020ff458 {
    virtual void Target();
};
struct Thunk_main_020ff458 : ThunkB0_main_020ff458, ThunkB1_main_020ff458 {
    virtual void Key();
    void Target();
};

void Thunk_main_020ff458::Key() {}
