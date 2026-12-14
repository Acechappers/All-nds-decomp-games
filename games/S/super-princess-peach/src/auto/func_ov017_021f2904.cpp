/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov017_021f2904 -> func_ov017_021e6938 */
/* func_ov017_021f2904: this-adjusting thunk (this -= 56) of the override func_ov017_021e6938 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov017_021e6938(void);

struct ThunkB0_ov017_021f2904 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov017_021f2904 {
    virtual void Target();
};
struct Thunk_ov017_021f2904 : ThunkB0_ov017_021f2904, ThunkB1_ov017_021f2904 {
    virtual void Key();
    void Target();
};

void Thunk_ov017_021f2904::Key() {}
