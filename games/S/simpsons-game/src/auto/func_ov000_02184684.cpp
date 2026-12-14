/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov000_02184684 -> func_ov000_02184674 */
/* func_ov000_02184684: this-adjusting thunk (this -= 16) of the override func_ov000_02184674 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov000_02184674(void);

struct ThunkB0_ov000_02184684 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_ov000_02184684 {
    virtual void Target();
};
struct Thunk_ov000_02184684 : ThunkB0_ov000_02184684, ThunkB1_ov000_02184684 {
    virtual void Key();
    void Target();
};

void Thunk_ov000_02184684::Key() {}
