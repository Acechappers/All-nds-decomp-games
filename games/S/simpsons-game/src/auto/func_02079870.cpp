/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02079870 -> func_02079830 */
/* func_02079870: this-adjusting thunk (this -= 16) of the override func_02079830 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02079830(void);

struct ThunkB0_main_02079870 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_02079870 {
    virtual void Target();
};
struct Thunk_main_02079870 : ThunkB0_main_02079870, ThunkB1_main_02079870 {
    virtual void Key();
    void Target();
};

void Thunk_main_02079870::Key() {}
