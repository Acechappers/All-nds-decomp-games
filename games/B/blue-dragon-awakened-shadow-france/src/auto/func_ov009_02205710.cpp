/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov009_02205710 -> func_ov009_021fd750 */
/* func_ov009_02205710: this-adjusting thunk (this -= 84) of the override func_ov009_021fd750 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov009_021fd750(void);

struct ThunkB0_ov009_02205710 {
    virtual void Base0Key();
    char pad[80];
};
struct ThunkB1_ov009_02205710 {
    virtual void Target();
};
struct Thunk_ov009_02205710 : ThunkB0_ov009_02205710, ThunkB1_ov009_02205710 {
    virtual void Key();
    void Target();
};

void Thunk_ov009_02205710::Key() {}
