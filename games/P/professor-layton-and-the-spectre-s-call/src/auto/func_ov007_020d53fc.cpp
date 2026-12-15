/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov007_020d53fc -> func_ov007_020c45c8 */
/* func_ov007_020d53fc: this-adjusting thunk (this -= 8) of the override func_ov007_020c45c8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov007_020c45c8(void);

struct ThunkB0_ov007_020d53fc {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_ov007_020d53fc {
    virtual void Target();
};
struct Thunk_ov007_020d53fc : ThunkB0_ov007_020d53fc, ThunkB1_ov007_020d53fc {
    virtual void Key();
    void Target();
};

void Thunk_ov007_020d53fc::Key() {}
