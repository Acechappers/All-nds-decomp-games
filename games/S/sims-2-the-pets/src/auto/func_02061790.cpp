/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02061790 -> func_02061564 */
/* func_02061790: this-adjusting thunk (this -= 4) of the override func_02061564 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02061564(void);

struct ThunkB0_main_02061790 {
    virtual void Base0Key();
};
struct ThunkB1_main_02061790 {
    virtual void Target();
};
struct Thunk_main_02061790 : ThunkB0_main_02061790, ThunkB1_main_02061790 {
    virtual void Key();
    void Target();
};

void Thunk_main_02061790::Key() {}
