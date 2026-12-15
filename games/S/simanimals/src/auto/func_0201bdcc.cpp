/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0201bdcc -> func_02052978 */
/* func_0201bdcc: this-adjusting thunk (this -= 28) of the override func_02052978 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02052978(void);

struct ThunkB0_main_0201bdcc {
    virtual void Base0Key();
    char pad[24];
};
struct ThunkB1_main_0201bdcc {
    virtual void Target();
};
struct Thunk_main_0201bdcc : ThunkB0_main_0201bdcc, ThunkB1_main_0201bdcc {
    virtual void Key();
    void Target();
};

void Thunk_main_0201bdcc::Key() {}
