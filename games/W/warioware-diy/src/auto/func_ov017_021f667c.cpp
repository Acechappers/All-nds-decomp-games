/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov017_021f667c -> func_ov017_021df994 */
/* func_ov017_021f667c: this-adjusting thunk (this -= 56) of the override func_ov017_021df994 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov017_021df994(void);

struct ThunkB0_ov017_021f667c {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov017_021f667c {
    virtual void Target();
};
struct Thunk_ov017_021f667c : ThunkB0_ov017_021f667c, ThunkB1_ov017_021f667c {
    virtual void Key();
    void Target();
};

void Thunk_ov017_021f667c::Key() {}
