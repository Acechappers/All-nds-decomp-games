/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02062844 -> func_020607bc */
/* func_02062844: this-adjusting thunk (this -= 20) of the override func_020607bc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020607bc(void);

struct ThunkB0_main_02062844 {
    virtual void Base0Key();
    char pad[16];
};
struct ThunkB1_main_02062844 {
    virtual void Target();
};
struct Thunk_main_02062844 : ThunkB0_main_02062844, ThunkB1_main_02062844 {
    virtual void Key();
    void Target();
};

void Thunk_main_02062844::Key() {}
