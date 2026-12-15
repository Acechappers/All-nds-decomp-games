/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0209a078 -> func_02099d60 */
/* func_0209a078: this-adjusting thunk (this -= 76) of the override func_02099d60 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02099d60(void);

struct ThunkB0_main_0209a078 {
    virtual void Base0Key();
    char pad[72];
};
struct ThunkB1_main_0209a078 {
    virtual void Target();
};
struct Thunk_main_0209a078 : ThunkB0_main_0209a078, ThunkB1_main_0209a078 {
    virtual void Key();
    void Target();
};

void Thunk_main_0209a078::Key() {}
