/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0203a4b8 -> func_020352c4 */
/* func_0203a4b8: this-adjusting thunk (this -= 56) of the override func_020352c4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020352c4(void);

struct ThunkB0_main_0203a4b8 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_main_0203a4b8 {
    virtual void Target();
};
struct Thunk_main_0203a4b8 : ThunkB0_main_0203a4b8, ThunkB1_main_0203a4b8 {
    virtual void Key();
    void Target();
};

void Thunk_main_0203a4b8::Key() {}
