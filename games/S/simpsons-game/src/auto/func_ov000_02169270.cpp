/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov000_02169270 -> func_ov000_021647ec */
/* func_ov000_02169270: this-adjusting thunk (this -= 28) of the override func_ov000_021647ec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov000_021647ec(void);

struct ThunkB0_ov000_02169270 {
    virtual void Base0Key();
    char pad[24];
};
struct ThunkB1_ov000_02169270 {
    virtual void Target();
};
struct Thunk_ov000_02169270 : ThunkB0_ov000_02169270, ThunkB1_ov000_02169270 {
    virtual void Key();
    void Target();
};

void Thunk_ov000_02169270::Key() {}
