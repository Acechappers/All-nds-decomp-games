/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0202df08 -> func_0202de30 */
/* func_0202df08: this-adjusting thunk (this -= 1152) of the override func_0202de30 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0202de30(void);

struct ThunkB0_main_0202df08 {
    virtual void Base0Key();
    char pad[1148];
};
struct ThunkB1_main_0202df08 {
    virtual void Target();
};
struct Thunk_main_0202df08 : ThunkB0_main_0202df08, ThunkB1_main_0202df08 {
    virtual void Key();
    void Target();
};

void Thunk_main_0202df08::Key() {}
