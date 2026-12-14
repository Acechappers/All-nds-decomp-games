/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020ad664 -> func_020aa2cc */
/* func_020ad664: this-adjusting thunk (this -= 172) of the override func_020aa2cc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020aa2cc(void);

struct ThunkB0_main_020ad664 {
    virtual void Base0Key();
    char pad[168];
};
struct ThunkB1_main_020ad664 {
    virtual void Target();
};
struct Thunk_main_020ad664 : ThunkB0_main_020ad664, ThunkB1_main_020ad664 {
    virtual void Key();
    void Target();
};

void Thunk_main_020ad664::Key() {}
