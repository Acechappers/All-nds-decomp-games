/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0203fccc -> func_0203f660 */
/* func_0203fccc: this-adjusting thunk (this -= 24) of the override func_0203f660 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0203f660(void);

struct ThunkB0_main_0203fccc {
    virtual void Base0Key();
    char pad[20];
};
struct ThunkB1_main_0203fccc {
    virtual void Target();
};
struct Thunk_main_0203fccc : ThunkB0_main_0203fccc, ThunkB1_main_0203fccc {
    virtual void Key();
    void Target();
};

void Thunk_main_0203fccc::Key() {}
