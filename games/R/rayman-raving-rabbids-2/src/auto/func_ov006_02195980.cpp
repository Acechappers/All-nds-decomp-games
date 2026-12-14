/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov006_02195980 -> func_ov006_02190050 */
/* func_ov006_02195980: this-adjusting thunk (this -= 4) of the override func_ov006_02190050 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov006_02190050(void);

struct ThunkB0_ov006_02195980 {
    virtual void Base0Key();
};
struct ThunkB1_ov006_02195980 {
    virtual void Target();
};
struct Thunk_ov006_02195980 : ThunkB0_ov006_02195980, ThunkB1_ov006_02195980 {
    virtual void Key();
    void Target();
};

void Thunk_ov006_02195980::Key() {}
