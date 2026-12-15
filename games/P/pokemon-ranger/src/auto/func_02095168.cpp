/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02095168 -> func_02094528 */
/* func_02095168: this-adjusting thunk (this -= 696) of the override func_02094528 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02094528(void);

struct ThunkB0_main_02095168 {
    virtual void Base0Key();
    char pad[692];
};
struct ThunkB1_main_02095168 {
    virtual void Target();
};
struct Thunk_main_02095168 : ThunkB0_main_02095168, ThunkB1_main_02095168 {
    virtual void Key();
    void Target();
};

void Thunk_main_02095168::Key() {}
