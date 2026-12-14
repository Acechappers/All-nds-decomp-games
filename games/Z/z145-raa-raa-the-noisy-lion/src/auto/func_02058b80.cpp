/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02058b80 -> func_02058118 */
/* func_02058b80: this-adjusting thunk (this -= 128) of the override func_02058118 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02058118(void);

struct ThunkB0_main_02058b80 {
    virtual void Base0Key();
    char pad[124];
};
struct ThunkB1_main_02058b80 {
    virtual void Target();
};
struct Thunk_main_02058b80 : ThunkB0_main_02058b80, ThunkB1_main_02058b80 {
    virtual void Key();
    void Target();
};

void Thunk_main_02058b80::Key() {}
