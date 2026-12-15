/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020342ec -> func_020339a4 */
/* func_020342ec: this-adjusting thunk (this -= 36) of the override func_020339a4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020339a4(void);

struct ThunkB0_main_020342ec {
    virtual void Base0Key();
    char pad[32];
};
struct ThunkB1_main_020342ec {
    virtual void Target();
};
struct Thunk_main_020342ec : ThunkB0_main_020342ec, ThunkB1_main_020342ec {
    virtual void Key();
    void Target();
};

void Thunk_main_020342ec::Key() {}
