/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov010_021445cc -> func_ov010_02142cfc */
/* func_ov010_021445cc: this-adjusting thunk (this -= 12) of the override func_ov010_02142cfc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov010_02142cfc(void);

struct ThunkB0_ov010_021445cc {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov010_021445cc {
    virtual void Target();
};
struct Thunk_ov010_021445cc : ThunkB0_ov010_021445cc, ThunkB1_ov010_021445cc {
    virtual void Key();
    void Target();
};

void Thunk_ov010_021445cc::Key() {}
