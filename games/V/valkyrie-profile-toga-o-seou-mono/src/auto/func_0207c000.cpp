/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0207c000 -> func_0207bd70 */
/* func_0207c000: this-adjusting thunk (this -= 24) of the override func_0207bd70 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0207bd70(void);

struct ThunkB0_main_0207c000 {
    virtual void Base0Key();
    char pad[20];
};
struct ThunkB1_main_0207c000 {
    virtual void Target();
};
struct Thunk_main_0207c000 : ThunkB0_main_0207c000, ThunkB1_main_0207c000 {
    virtual void Key();
    void Target();
};

void Thunk_main_0207c000::Key() {}
