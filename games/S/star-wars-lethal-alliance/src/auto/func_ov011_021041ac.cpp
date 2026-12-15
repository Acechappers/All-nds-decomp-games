/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov011_021041ac -> func_ov011_02103a18 */
/* func_ov011_021041ac: this-adjusting thunk (this -= 16) of the override func_ov011_02103a18 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov011_02103a18(void);

struct ThunkB0_ov011_021041ac {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_ov011_021041ac {
    virtual void Target();
};
struct Thunk_ov011_021041ac : ThunkB0_ov011_021041ac, ThunkB1_ov011_021041ac {
    virtual void Key();
    void Target();
};

void Thunk_ov011_021041ac::Key() {}
