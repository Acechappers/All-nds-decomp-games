/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov008_021f1adc -> func_ov008_021f05a8 */
/* func_ov008_021f1adc: this-adjusting thunk (this -= 56) of the override func_ov008_021f05a8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov008_021f05a8(void);

struct ThunkB0_ov008_021f1adc {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov008_021f1adc {
    virtual void Target();
};
struct Thunk_ov008_021f1adc : ThunkB0_ov008_021f1adc, ThunkB1_ov008_021f1adc {
    virtual void Key();
    void Target();
};

void Thunk_ov008_021f1adc::Key() {}
