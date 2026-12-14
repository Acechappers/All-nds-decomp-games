/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02074bd4 -> func_02074bbc */
/* func_02074bd4: this-adjusting thunk (this -= 16) of the override func_02074bbc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02074bbc(void);

struct ThunkB0_main_02074bd4 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_02074bd4 {
    virtual void Target();
};
struct Thunk_main_02074bd4 : ThunkB0_main_02074bd4, ThunkB1_main_02074bd4 {
    virtual void Key();
    void Target();
};

void Thunk_main_02074bd4::Key() {}
