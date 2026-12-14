/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov001_02192704 -> func_ov001_02192638 */
/* func_ov001_02192704: this-adjusting thunk (this -= 60) of the override func_ov001_02192638 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov001_02192638(void);

struct ThunkB0_ov001_02192704 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov001_02192704 {
    virtual void Target();
};
struct Thunk_ov001_02192704 : ThunkB0_ov001_02192704, ThunkB1_ov001_02192704 {
    virtual void Key();
    void Target();
};

void Thunk_ov001_02192704::Key() {}
