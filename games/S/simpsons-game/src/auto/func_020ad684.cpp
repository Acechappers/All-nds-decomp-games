/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020ad684 -> func_020aa0f0 */
/* func_020ad684: this-adjusting thunk (this -= 172) of the override func_020aa0f0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020aa0f0(void);

struct ThunkB0_main_020ad684 {
    virtual void Base0Key();
    char pad[168];
};
struct ThunkB1_main_020ad684 {
    virtual void Target();
};
struct Thunk_main_020ad684 : ThunkB0_main_020ad684, ThunkB1_main_020ad684 {
    virtual void Key();
    void Target();
};

void Thunk_main_020ad684::Key() {}
