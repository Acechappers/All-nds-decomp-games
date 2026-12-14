/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0206c5cc -> func_0206b534 */
/* func_0206c5cc: this-adjusting thunk (this -= 40) of the override func_0206b534 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0206b534(void);

struct ThunkB0_main_0206c5cc {
    virtual void Base0Key();
    char pad[36];
};
struct ThunkB1_main_0206c5cc {
    virtual void Target();
};
struct Thunk_main_0206c5cc : ThunkB0_main_0206c5cc, ThunkB1_main_0206c5cc {
    virtual void Key();
    void Target();
};

void Thunk_main_0206c5cc::Key() {}
