/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov008_02188e1c -> func_ov008_02188ab8 */
/* func_ov008_02188e1c: this-adjusting thunk (this -= 60) of the override func_ov008_02188ab8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov008_02188ab8(void);

struct ThunkB0_ov008_02188e1c {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov008_02188e1c {
    virtual void Target();
};
struct Thunk_ov008_02188e1c : ThunkB0_ov008_02188e1c, ThunkB1_ov008_02188e1c {
    virtual void Key();
    void Target();
};

void Thunk_ov008_02188e1c::Key() {}
