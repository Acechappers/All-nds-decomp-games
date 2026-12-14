/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov008_02184878 -> func_020d06f0 */
/* func_ov008_02184878: this-adjusting thunk (this -= 60) of the override func_020d06f0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020d06f0(void);

struct ThunkB0_ov008_02184878 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov008_02184878 {
    virtual void Target();
};
struct Thunk_ov008_02184878 : ThunkB0_ov008_02184878, ThunkB1_ov008_02184878 {
    virtual void Key();
    void Target();
};

void Thunk_ov008_02184878::Key() {}
