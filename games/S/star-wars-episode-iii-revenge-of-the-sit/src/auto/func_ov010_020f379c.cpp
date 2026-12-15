/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov010_020f379c -> func_ov010_020f3794 */
/* func_ov010_020f379c: this-adjusting thunk (this -= 16) of the override func_ov010_020f3794 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov010_020f3794(void);

struct ThunkB0_ov010_020f379c {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_ov010_020f379c {
    virtual void Target();
};
struct Thunk_ov010_020f379c : ThunkB0_ov010_020f379c, ThunkB1_ov010_020f379c {
    virtual void Key();
    void Target();
};

void Thunk_ov010_020f379c::Key() {}
