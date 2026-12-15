/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0201fd54 -> func_0201f434 */
/* func_0201fd54: this-adjusting thunk (this -= 16) of the override func_0201f434 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0201f434(void);

struct ThunkB0_main_0201fd54 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_0201fd54 {
    virtual void Target();
};
struct Thunk_main_0201fd54 : ThunkB0_main_0201fd54, ThunkB1_main_0201fd54 {
    virtual void Key();
    void Target();
};

void Thunk_main_0201fd54::Key() {}
