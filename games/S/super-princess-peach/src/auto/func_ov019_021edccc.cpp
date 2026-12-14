/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov019_021edccc -> func_ov019_021e6660 */
/* func_ov019_021edccc: this-adjusting thunk (this -= 56) of the override func_ov019_021e6660 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov019_021e6660(void);

struct ThunkB0_ov019_021edccc {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov019_021edccc {
    virtual void Target();
};
struct Thunk_ov019_021edccc : ThunkB0_ov019_021edccc, ThunkB1_ov019_021edccc {
    virtual void Key();
    void Target();
};

void Thunk_ov019_021edccc::Key() {}
