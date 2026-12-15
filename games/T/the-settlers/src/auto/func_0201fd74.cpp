/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0201fd74 -> func_0201ec88 */
/* func_0201fd74: this-adjusting thunk (this -= 16) of the override func_0201ec88 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0201ec88(void);

struct ThunkB0_main_0201fd74 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_0201fd74 {
    virtual void Target();
};
struct Thunk_main_0201fd74 : ThunkB0_main_0201fd74, ThunkB1_main_0201fd74 {
    virtual void Key();
    void Target();
};

void Thunk_main_0201fd74::Key() {}
