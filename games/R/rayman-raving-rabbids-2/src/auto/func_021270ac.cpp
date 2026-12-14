/* compiler: 2.0/sp1p5 */
/* thunkobj: func_021270ac -> func_02126f20 */
/* func_021270ac: this-adjusting thunk (this -= 116) of the override func_02126f20 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02126f20(void);

struct ThunkB0_main_021270ac {
    virtual void Base0Key();
    char pad[112];
};
struct ThunkB1_main_021270ac {
    virtual void Target();
};
struct Thunk_main_021270ac : ThunkB0_main_021270ac, ThunkB1_main_021270ac {
    virtual void Key();
    void Target();
};

void Thunk_main_021270ac::Key() {}
