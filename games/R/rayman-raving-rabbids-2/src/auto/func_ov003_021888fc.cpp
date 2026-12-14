/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov003_021888fc -> func_020d0688 */
/* func_ov003_021888fc: this-adjusting thunk (this -= 60) of the override func_020d0688 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020d0688(void);

struct ThunkB0_ov003_021888fc {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov003_021888fc {
    virtual void Target();
};
struct Thunk_ov003_021888fc : ThunkB0_ov003_021888fc, ThunkB1_ov003_021888fc {
    virtual void Key();
    void Target();
};

void Thunk_ov003_021888fc::Key() {}
