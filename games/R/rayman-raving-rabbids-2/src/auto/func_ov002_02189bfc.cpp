/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov002_02189bfc -> func_ov002_02187f74 */
/* func_ov002_02189bfc: this-adjusting thunk (this -= 60) of the override func_ov002_02187f74 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_02187f74(void);

struct ThunkB0_ov002_02189bfc {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov002_02189bfc {
    virtual void Target();
};
struct Thunk_ov002_02189bfc : ThunkB0_ov002_02189bfc, ThunkB1_ov002_02189bfc {
    virtual void Key();
    void Target();
};

void Thunk_ov002_02189bfc::Key() {}
