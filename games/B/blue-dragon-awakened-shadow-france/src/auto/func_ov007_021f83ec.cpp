/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov007_021f83ec -> func_ov007_021f6fe0 */
/* func_ov007_021f83ec: this-adjusting thunk (this -= 84) of the override func_ov007_021f6fe0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov007_021f6fe0(void);

struct ThunkB0_ov007_021f83ec {
    virtual void Base0Key();
    char pad[80];
};
struct ThunkB1_ov007_021f83ec {
    virtual void Target();
};
struct Thunk_ov007_021f83ec : ThunkB0_ov007_021f83ec, ThunkB1_ov007_021f83ec {
    virtual void Key();
    void Target();
};

void Thunk_ov007_021f83ec::Key() {}
