/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0203f248 -> func_0203e6dc */
/* func_0203f248: this-adjusting thunk (this -= 36) of the override func_0203e6dc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0203e6dc(void);

struct ThunkB0_main_0203f248 {
    virtual void Base0Key();
    char pad[32];
};
struct ThunkB1_main_0203f248 {
    virtual void Target();
};
struct Thunk_main_0203f248 : ThunkB0_main_0203f248, ThunkB1_main_0203f248 {
    virtual void Key();
    void Target();
};

void Thunk_main_0203f248::Key() {}
