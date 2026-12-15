/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020207fc -> func_020206a4 */
/* func_020207fc: this-adjusting thunk (this -= 16) of the override func_020206a4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020206a4(void);

struct ThunkB0_main_020207fc {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_020207fc {
    virtual void Target();
};
struct Thunk_main_020207fc : ThunkB0_main_020207fc, ThunkB1_main_020207fc {
    virtual void Key();
    void Target();
};

void Thunk_main_020207fc::Key() {}
