/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02057708 -> func_02056350 */
/* func_02057708: this-adjusting thunk (this -= 32) of the override func_02056350 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02056350(void);

struct ThunkB0_main_02057708 {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_02057708 {
    virtual void Target();
};
struct Thunk_main_02057708 : ThunkB0_main_02057708, ThunkB1_main_02057708 {
    virtual void Key();
    void Target();
};

void Thunk_main_02057708::Key() {}
