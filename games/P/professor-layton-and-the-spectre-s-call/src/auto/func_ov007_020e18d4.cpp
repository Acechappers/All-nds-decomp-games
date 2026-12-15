/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov007_020e18d4 -> func_ov007_020e172c */
/* func_ov007_020e18d4: this-adjusting thunk (this -= 24) of the override func_ov007_020e172c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov007_020e172c(void);

struct ThunkB0_ov007_020e18d4 {
    virtual void Base0Key();
    char pad[20];
};
struct ThunkB1_ov007_020e18d4 {
    virtual void Target();
};
struct Thunk_ov007_020e18d4 : ThunkB0_ov007_020e18d4, ThunkB1_ov007_020e18d4 {
    virtual void Key();
    void Target();
};

void Thunk_ov007_020e18d4::Key() {}
