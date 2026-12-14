/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov000_02170f00 -> func_ov000_0216f8fc */
/* func_ov000_02170f00: this-adjusting thunk (this -= 40) of the override func_ov000_0216f8fc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov000_0216f8fc(void);

struct ThunkB0_ov000_02170f00 {
    virtual void Base0Key();
    char pad[36];
};
struct ThunkB1_ov000_02170f00 {
    virtual void Target();
};
struct Thunk_ov000_02170f00 : ThunkB0_ov000_02170f00, ThunkB1_ov000_02170f00 {
    virtual void Key();
    void Target();
};

void Thunk_ov000_02170f00::Key() {}
