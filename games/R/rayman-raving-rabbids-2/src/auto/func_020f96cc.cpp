/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020f96cc -> func_020f9600 */
/* func_020f96cc: this-adjusting thunk (this -= 4) of the override func_020f9600 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020f9600(void);

struct ThunkB0_main_020f96cc {
    virtual void Base0Key();
};
struct ThunkB1_main_020f96cc {
    virtual void Target();
};
struct Thunk_main_020f96cc : ThunkB0_main_020f96cc, ThunkB1_main_020f96cc {
    virtual void Key();
    void Target();
};

void Thunk_main_020f96cc::Key() {}
