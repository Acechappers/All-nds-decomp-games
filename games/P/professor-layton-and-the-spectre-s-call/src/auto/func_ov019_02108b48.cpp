/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov019_02108b48 -> func_ov019_021065ac */
/* func_ov019_02108b48: this-adjusting thunk (this -= 276) of the override func_ov019_021065ac in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov019_021065ac(void);

struct ThunkB0_ov019_02108b48 {
    virtual void Base0Key();
    char pad[272];
};
struct ThunkB1_ov019_02108b48 {
    virtual void Target();
};
struct Thunk_ov019_02108b48 : ThunkB0_ov019_02108b48, ThunkB1_ov019_02108b48 {
    virtual void Key();
    void Target();
};

void Thunk_ov019_02108b48::Key() {}
