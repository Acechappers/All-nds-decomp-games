/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020416ec -> func_02041444 */
/* func_020416ec: this-adjusting thunk (this -= 36) of the override func_02041444 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02041444(void);

struct ThunkB0_main_020416ec {
    virtual void Base0Key();
    char pad[32];
};
struct ThunkB1_main_020416ec {
    virtual void Target();
};
struct Thunk_main_020416ec : ThunkB0_main_020416ec, ThunkB1_main_020416ec {
    virtual void Key();
    void Target();
};

void Thunk_main_020416ec::Key() {}
