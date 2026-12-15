/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov021_0212a938 -> func_ov021_0212a6ec */
/* func_ov021_0212a938: this-adjusting thunk (this -= 16) of the override func_ov021_0212a6ec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov021_0212a6ec(void);

struct ThunkB0_ov021_0212a938 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_ov021_0212a938 {
    virtual void Target();
};
struct Thunk_ov021_0212a938 : ThunkB0_ov021_0212a938, ThunkB1_ov021_0212a938 {
    virtual void Key();
    void Target();
};

void Thunk_ov021_0212a938::Key() {}
