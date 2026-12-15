/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov014_022127a8 -> func_ov014_0221205c */
/* func_ov014_022127a8: this-adjusting thunk (this -= 84) of the override func_ov014_0221205c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov014_0221205c(void);

struct ThunkB0_ov014_022127a8 {
    virtual void Base0Key();
    char pad[80];
};
struct ThunkB1_ov014_022127a8 {
    virtual void Target();
};
struct Thunk_ov014_022127a8 : ThunkB0_ov014_022127a8, ThunkB1_ov014_022127a8 {
    virtual void Key();
    void Target();
};

void Thunk_ov014_022127a8::Key() {}
