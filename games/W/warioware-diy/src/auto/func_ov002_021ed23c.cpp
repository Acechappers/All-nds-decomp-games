/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov002_021ed23c -> func_ov002_021dee74 */
/* func_ov002_021ed23c: this-adjusting thunk (this -= 56) of the override func_ov002_021dee74 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_021dee74(void);

struct ThunkB0_ov002_021ed23c {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov002_021ed23c {
    virtual void Target();
};
struct Thunk_ov002_021ed23c : ThunkB0_ov002_021ed23c, ThunkB1_ov002_021ed23c {
    virtual void Key();
    void Target();
};

void Thunk_ov002_021ed23c::Key() {}
