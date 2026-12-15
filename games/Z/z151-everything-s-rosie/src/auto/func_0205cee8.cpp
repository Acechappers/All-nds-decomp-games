/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0205cee8 -> func_0205ced4 */
/* func_0205cee8: this-adjusting thunk (this -= 32) of the override func_0205ced4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0205ced4(void);

struct ThunkB0_main_0205cee8 {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_0205cee8 {
    virtual void Target();
};
struct Thunk_main_0205cee8 : ThunkB0_main_0205cee8, ThunkB1_main_0205cee8 {
    virtual void Key();
    void Target();
};

void Thunk_main_0205cee8::Key() {}
