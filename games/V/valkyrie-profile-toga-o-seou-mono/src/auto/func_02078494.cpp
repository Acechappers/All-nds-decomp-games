/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02078494 -> func_02077e04 */
/* func_02078494: this-adjusting thunk (this -= 232) of the override func_02077e04 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02077e04(void);

struct ThunkB0_main_02078494 {
    virtual void Base0Key();
    char pad[228];
};
struct ThunkB1_main_02078494 {
    virtual void Target();
};
struct Thunk_main_02078494 : ThunkB0_main_02078494, ThunkB1_main_02078494 {
    virtual void Key();
    void Target();
};

void Thunk_main_02078494::Key() {}
