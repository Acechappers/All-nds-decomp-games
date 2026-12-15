/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0209dba4 -> func_0209d9c0 */
/* func_0209dba4: this-adjusting thunk (this -= 84) of the override func_0209d9c0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0209d9c0(void);

struct ThunkB0_main_0209dba4 {
    virtual void Base0Key();
    char pad[80];
};
struct ThunkB1_main_0209dba4 {
    virtual void Target();
};
struct Thunk_main_0209dba4 : ThunkB0_main_0209dba4, ThunkB1_main_0209dba4 {
    virtual void Key();
    void Target();
};

void Thunk_main_0209dba4::Key() {}
