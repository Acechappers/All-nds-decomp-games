/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov002_020ece00 -> func_ov002_020ecddc */
/* func_ov002_020ece00: this-adjusting thunk (this -= 24) of the override func_ov002_020ecddc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_020ecddc(void);

struct ThunkB0_ov002_020ece00 {
    virtual void Base0Key();
    char pad[20];
};
struct ThunkB1_ov002_020ece00 {
    virtual void Target();
};
struct Thunk_ov002_020ece00 : ThunkB0_ov002_020ece00, ThunkB1_ov002_020ece00 {
    virtual void Key();
    void Target();
};

void Thunk_ov002_020ece00::Key() {}
