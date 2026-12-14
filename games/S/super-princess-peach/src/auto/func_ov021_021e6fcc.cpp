/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov021_021e6fcc -> func_ov021_021e6660 */
/* func_ov021_021e6fcc: this-adjusting thunk (this -= 56) of the override func_ov021_021e6660 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov021_021e6660(void);

struct ThunkB0_ov021_021e6fcc {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov021_021e6fcc {
    virtual void Target();
};
struct Thunk_ov021_021e6fcc : ThunkB0_ov021_021e6fcc, ThunkB1_ov021_021e6fcc {
    virtual void Key();
    void Target();
};

void Thunk_ov021_021e6fcc::Key() {}
