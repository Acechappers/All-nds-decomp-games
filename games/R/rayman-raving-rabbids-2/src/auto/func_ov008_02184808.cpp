/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov008_02184808 -> func_ov008_02184640 */
/* func_ov008_02184808: this-adjusting thunk (this -= 4) of the override func_ov008_02184640 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov008_02184640(void);

struct ThunkB0_ov008_02184808 {
    virtual void Base0Key();
};
struct ThunkB1_ov008_02184808 {
    virtual void Target();
};
struct Thunk_ov008_02184808 : ThunkB0_ov008_02184808, ThunkB1_ov008_02184808 {
    virtual void Key();
    void Target();
};

void Thunk_ov008_02184808::Key() {}
