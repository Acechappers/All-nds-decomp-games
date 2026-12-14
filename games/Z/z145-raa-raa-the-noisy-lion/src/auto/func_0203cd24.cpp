/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0203cd24 -> func_0203cccc */
/* func_0203cd24: this-adjusting thunk (this -= 92) of the override func_0203cccc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0203cccc(void);

struct ThunkB0_main_0203cd24 {
    virtual void Base0Key();
    char pad[88];
};
struct ThunkB1_main_0203cd24 {
    virtual void Target();
};
struct Thunk_main_0203cd24 : ThunkB0_main_0203cd24, ThunkB1_main_0203cd24 {
    virtual void Key();
    void Target();
};

void Thunk_main_0203cd24::Key() {}
