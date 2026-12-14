/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov005_02190d78 -> func_ov005_02190d08 */
/* func_ov005_02190d78: this-adjusting thunk (this -= 60) of the override func_ov005_02190d08 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov005_02190d08(void);

struct ThunkB0_ov005_02190d78 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov005_02190d78 {
    virtual void Target();
};
struct Thunk_ov005_02190d78 : ThunkB0_ov005_02190d78, ThunkB1_ov005_02190d78 {
    virtual void Key();
    void Target();
};

void Thunk_ov005_02190d78::Key() {}
