/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov009_020c473c -> func_ov009_020c4720 */
/* func_ov009_020c473c: this-adjusting thunk (this -= 12) of the override func_ov009_020c4720 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov009_020c4720(void);

struct ThunkB0_ov009_020c473c {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov009_020c473c {
    virtual void Target();
};
struct Thunk_ov009_020c473c : ThunkB0_ov009_020c473c, ThunkB1_ov009_020c473c {
    virtual void Key();
    void Target();
};

void Thunk_ov009_020c473c::Key() {}
