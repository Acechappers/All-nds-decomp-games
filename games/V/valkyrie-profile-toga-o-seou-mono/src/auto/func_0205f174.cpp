/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0205f174 -> func_0205f098 */
/* func_0205f174: this-adjusting thunk (this -= 20) of the override func_0205f098 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0205f098(void);

struct ThunkB0_main_0205f174 {
    virtual void Base0Key();
    char pad[16];
};
struct ThunkB1_main_0205f174 {
    virtual void Target();
};
struct Thunk_main_0205f174 : ThunkB0_main_0205f174, ThunkB1_main_0205f174 {
    virtual void Key();
    void Target();
};

void Thunk_main_0205f174::Key() {}
