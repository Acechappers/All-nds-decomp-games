/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0204921c -> func_02047df4 */
/* func_0204921c: this-adjusting thunk (this -= 36) of the override func_02047df4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02047df4(void);

struct ThunkB0_main_0204921c {
    virtual void Base0Key();
    char pad[32];
};
struct ThunkB1_main_0204921c {
    virtual void Target();
};
struct Thunk_main_0204921c : ThunkB0_main_0204921c, ThunkB1_main_0204921c {
    virtual void Key();
    void Target();
};

void Thunk_main_0204921c::Key() {}
