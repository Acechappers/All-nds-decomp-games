/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0202be48 -> func_0202bc64 */
/* func_0202be48: this-adjusting thunk (this -= 12) of the override func_0202bc64 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0202bc64(void);

struct ThunkB0_main_0202be48 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_main_0202be48 {
    virtual void Target();
};
struct Thunk_main_0202be48 : ThunkB0_main_0202be48, ThunkB1_main_0202be48 {
    virtual void Key();
    void Target();
};

void Thunk_main_0202be48::Key() {}
