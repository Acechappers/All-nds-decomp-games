/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov007_021e4168 -> func_ov007_021de960 */
/* func_ov007_021e4168: this-adjusting thunk (this -= 56) of the override func_ov007_021de960 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov007_021de960(void);

struct ThunkB0_ov007_021e4168 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov007_021e4168 {
    virtual void Target();
};
struct Thunk_ov007_021e4168 : ThunkB0_ov007_021e4168, ThunkB1_ov007_021e4168 {
    virtual void Key();
    void Target();
};

void Thunk_ov007_021e4168::Key() {}
