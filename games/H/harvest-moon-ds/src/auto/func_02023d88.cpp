/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02023d88 -> func_02022d3c */
/* func_02023d88: this-adjusting thunk (this -= 12) of the override func_02022d3c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02022d3c(void);

struct ThunkB0_main_02023d88 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_main_02023d88 {
    virtual void Target();
};
struct Thunk_main_02023d88 : ThunkB0_main_02023d88, ThunkB1_main_02023d88 {
    virtual void Key();
    void Target();
};

void Thunk_main_02023d88::Key() {}
