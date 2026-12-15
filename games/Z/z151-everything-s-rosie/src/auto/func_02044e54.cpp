/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02044e54 -> func_02044e18 */
/* func_02044e54: this-adjusting thunk (this -= 32) of the override func_02044e18 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02044e18(void);

struct ThunkB0_main_02044e54 {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_02044e54 {
    virtual void Target();
};
struct Thunk_main_02044e54 : ThunkB0_main_02044e54, ThunkB1_main_02044e54 {
    virtual void Key();
    void Target();
};

void Thunk_main_02044e54::Key() {}
