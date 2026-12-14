/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov007_021ea57c -> func_ov007_021e6844 */
/* func_ov007_021ea57c: this-adjusting thunk (this -= 56) of the override func_ov007_021e6844 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov007_021e6844(void);

struct ThunkB0_ov007_021ea57c {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov007_021ea57c {
    virtual void Target();
};
struct Thunk_ov007_021ea57c : ThunkB0_ov007_021ea57c, ThunkB1_ov007_021ea57c {
    virtual void Key();
    void Target();
};

void Thunk_ov007_021ea57c::Key() {}
