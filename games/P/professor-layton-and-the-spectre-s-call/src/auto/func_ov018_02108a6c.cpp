/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov018_02108a6c -> func_ov018_021089ac */
/* func_ov018_02108a6c: this-adjusting thunk (this -= 276) of the override func_ov018_021089ac in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov018_021089ac(void);

struct ThunkB0_ov018_02108a6c {
    virtual void Base0Key();
    char pad[272];
};
struct ThunkB1_ov018_02108a6c {
    virtual void Target();
};
struct Thunk_ov018_02108a6c : ThunkB0_ov018_02108a6c, ThunkB1_ov018_02108a6c {
    virtual void Key();
    void Target();
};

void Thunk_ov018_02108a6c::Key() {}
