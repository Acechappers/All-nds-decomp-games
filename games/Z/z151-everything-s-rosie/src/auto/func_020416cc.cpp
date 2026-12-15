/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020416cc -> func_02041444 */
/* func_020416cc: this-adjusting thunk (this -= 32) of the override func_02041444 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02041444(void);

struct ThunkB0_main_020416cc {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_020416cc {
    virtual void Target();
};
struct Thunk_main_020416cc : ThunkB0_main_020416cc, ThunkB1_main_020416cc {
    virtual void Key();
    void Target();
};

void Thunk_main_020416cc::Key() {}
