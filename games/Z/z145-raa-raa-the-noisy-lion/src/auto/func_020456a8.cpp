/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020456a8 -> func_02045610 */
/* func_020456a8: this-adjusting thunk (this -= 96) of the override func_02045610 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02045610(void);

struct ThunkB0_main_020456a8 {
    virtual void Base0Key();
    char pad[92];
};
struct ThunkB1_main_020456a8 {
    virtual void Target();
};
struct Thunk_main_020456a8 : ThunkB0_main_020456a8, ThunkB1_main_020456a8 {
    virtual void Key();
    void Target();
};

void Thunk_main_020456a8::Key() {}
