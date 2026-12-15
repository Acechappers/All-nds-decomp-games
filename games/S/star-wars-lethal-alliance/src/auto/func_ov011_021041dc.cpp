/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov011_021041dc -> func_ov011_02103a10 */
/* func_ov011_021041dc: this-adjusting thunk (this -= 16) of the override func_ov011_02103a10 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov011_02103a10(void);

struct ThunkB0_ov011_021041dc {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_ov011_021041dc {
    virtual void Target();
};
struct Thunk_ov011_021041dc : ThunkB0_ov011_021041dc, ThunkB1_ov011_021041dc {
    virtual void Key();
    void Target();
};

void Thunk_ov011_021041dc::Key() {}
