/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov007_020e18f4 -> func_ov007_020e15a4 */
/* func_ov007_020e18f4: this-adjusting thunk (this -= 24) of the override func_ov007_020e15a4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov007_020e15a4(void);

struct ThunkB0_ov007_020e18f4 {
    virtual void Base0Key();
    char pad[20];
};
struct ThunkB1_ov007_020e18f4 {
    virtual void Target();
};
struct Thunk_ov007_020e18f4 : ThunkB0_ov007_020e18f4, ThunkB1_ov007_020e18f4 {
    virtual void Key();
    void Target();
};

void Thunk_ov007_020e18f4::Key() {}
