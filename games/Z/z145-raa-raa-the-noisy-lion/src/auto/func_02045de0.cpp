/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02045de0 -> func_02045d98 */
/* func_02045de0: this-adjusting thunk (this -= 32) of the override func_02045d98 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02045d98(void);

struct ThunkB0_main_02045de0 {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_02045de0 {
    virtual void Target();
};
struct Thunk_main_02045de0 : ThunkB0_main_02045de0, ThunkB1_main_02045de0 {
    virtual void Key();
    void Target();
};

void Thunk_main_02045de0::Key() {}
