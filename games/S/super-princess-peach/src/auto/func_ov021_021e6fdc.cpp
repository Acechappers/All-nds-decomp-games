/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov021_021e6fdc -> func_ov021_021e6788 */
/* func_ov021_021e6fdc: this-adjusting thunk (this -= 56) of the override func_ov021_021e6788 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov021_021e6788(void);

struct ThunkB0_ov021_021e6fdc {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov021_021e6fdc {
    virtual void Target();
};
struct Thunk_ov021_021e6fdc : ThunkB0_ov021_021e6fdc, ThunkB1_ov021_021e6fdc {
    virtual void Key();
    void Target();
};

void Thunk_ov021_021e6fdc::Key() {}
