/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov002_021874cc -> func_ov002_02187290 */
/* func_ov002_021874cc: this-adjusting thunk (this -= 60) of the override func_ov002_02187290 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_02187290(void);

struct ThunkB0_ov002_021874cc {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov002_021874cc {
    virtual void Target();
};
struct Thunk_ov002_021874cc : ThunkB0_ov002_021874cc, ThunkB1_ov002_021874cc {
    virtual void Key();
    void Target();
};

void Thunk_ov002_021874cc::Key() {}
