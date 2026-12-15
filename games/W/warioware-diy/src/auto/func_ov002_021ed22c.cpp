/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov002_021ed22c -> func_ov002_021df304 */
/* func_ov002_021ed22c: this-adjusting thunk (this -= 56) of the override func_ov002_021df304 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_021df304(void);

struct ThunkB0_ov002_021ed22c {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov002_021ed22c {
    virtual void Target();
};
struct Thunk_ov002_021ed22c : ThunkB0_ov002_021ed22c, ThunkB1_ov002_021ed22c {
    virtual void Key();
    void Target();
};

void Thunk_ov002_021ed22c::Key() {}
