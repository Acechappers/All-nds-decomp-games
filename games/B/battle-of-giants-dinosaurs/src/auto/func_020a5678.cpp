/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020a5678 -> func_0209b570 */
/* func_020a5678: this-adjusting thunk (this -= 8) of the override func_0209b570 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0209b570(void);

struct ThunkB0_main_020a5678 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_020a5678 {
    virtual void Target();
};
struct Thunk_main_020a5678 : ThunkB0_main_020a5678, ThunkB1_main_020a5678 {
    virtual void Key();
    void Target();
};

void Thunk_main_020a5678::Key() {}
