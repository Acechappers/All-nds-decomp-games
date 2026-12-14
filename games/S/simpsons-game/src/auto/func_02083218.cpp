/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02083218 -> func_020831e4 */
/* func_02083218: this-adjusting thunk (this -= 16) of the override func_020831e4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020831e4(void);

struct ThunkB0_main_02083218 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_02083218 {
    virtual void Target();
};
struct Thunk_main_02083218 : ThunkB0_main_02083218, ThunkB1_main_02083218 {
    virtual void Key();
    void Target();
};

void Thunk_main_02083218::Key() {}
