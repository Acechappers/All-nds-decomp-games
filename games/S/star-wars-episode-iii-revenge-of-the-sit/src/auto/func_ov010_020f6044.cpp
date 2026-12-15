/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov010_020f6044 -> func_ov010_020f603c */
/* func_ov010_020f6044: this-adjusting thunk (this -= 16) of the override func_ov010_020f603c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov010_020f603c(void);

struct ThunkB0_ov010_020f6044 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_ov010_020f6044 {
    virtual void Target();
};
struct Thunk_ov010_020f6044 : ThunkB0_ov010_020f6044, ThunkB1_ov010_020f6044 {
    virtual void Key();
    void Target();
};

void Thunk_ov010_020f6044::Key() {}
