/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02062824 -> func_020607c8 */
/* func_02062824: this-adjusting thunk (this -= 20) of the override func_020607c8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020607c8(void);

struct ThunkB0_main_02062824 {
    virtual void Base0Key();
    char pad[16];
};
struct ThunkB1_main_02062824 {
    virtual void Target();
};
struct Thunk_main_02062824 : ThunkB0_main_02062824, ThunkB1_main_02062824 {
    virtual void Key();
    void Target();
};

void Thunk_main_02062824::Key() {}
