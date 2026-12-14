/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02075f38 -> func_02075a08 */
/* func_02075f38: this-adjusting thunk (this -= 28) of the override func_02075a08 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02075a08(void);

struct ThunkB0_main_02075f38 {
    virtual void Base0Key();
    char pad[24];
};
struct ThunkB1_main_02075f38 {
    virtual void Target();
};
struct Thunk_main_02075f38 : ThunkB0_main_02075f38, ThunkB1_main_02075f38 {
    virtual void Key();
    void Target();
};

void Thunk_main_02075f38::Key() {}
