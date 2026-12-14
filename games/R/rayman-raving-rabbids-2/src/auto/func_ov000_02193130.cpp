/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov000_02193130 -> func_ov000_021930fc */
/* func_ov000_02193130: this-adjusting thunk (this -= 60) of the override func_ov000_021930fc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov000_021930fc(void);

struct ThunkB0_ov000_02193130 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov000_02193130 {
    virtual void Target();
};
struct Thunk_ov000_02193130 : ThunkB0_ov000_02193130, ThunkB1_ov000_02193130 {
    virtual void Key();
    void Target();
};

void Thunk_ov000_02193130::Key() {}
