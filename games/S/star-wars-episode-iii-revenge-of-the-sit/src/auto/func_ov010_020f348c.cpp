/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov010_020f348c -> func_ov010_020f3484 */
/* func_ov010_020f348c: this-adjusting thunk (this -= 16) of the override func_ov010_020f3484 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov010_020f3484(void);

struct ThunkB0_ov010_020f348c {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_ov010_020f348c {
    virtual void Target();
};
struct Thunk_ov010_020f348c : ThunkB0_ov010_020f348c, ThunkB1_ov010_020f348c {
    virtual void Key();
    void Target();
};

void Thunk_ov010_020f348c::Key() {}
