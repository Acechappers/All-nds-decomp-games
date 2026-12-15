/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov015_021e1ac0 -> func_ov015_021de9a8 */
/* func_ov015_021e1ac0: this-adjusting thunk (this -= 56) of the override func_ov015_021de9a8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov015_021de9a8(void);

struct ThunkB0_ov015_021e1ac0 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov015_021e1ac0 {
    virtual void Target();
};
struct Thunk_ov015_021e1ac0 : ThunkB0_ov015_021e1ac0, ThunkB1_ov015_021e1ac0 {
    virtual void Key();
    void Target();
};

void Thunk_ov015_021e1ac0::Key() {}
