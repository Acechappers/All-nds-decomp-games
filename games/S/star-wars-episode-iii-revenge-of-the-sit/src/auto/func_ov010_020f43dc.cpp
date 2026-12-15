/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov010_020f43dc -> func_ov010_020f43d4 */
/* func_ov010_020f43dc: this-adjusting thunk (this -= 16) of the override func_ov010_020f43d4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov010_020f43d4(void);

struct ThunkB0_ov010_020f43dc {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_ov010_020f43dc {
    virtual void Target();
};
struct Thunk_ov010_020f43dc : ThunkB0_ov010_020f43dc, ThunkB1_ov010_020f43dc {
    virtual void Key();
    void Target();
};

void Thunk_ov010_020f43dc::Key() {}
