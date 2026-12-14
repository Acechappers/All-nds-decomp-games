/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov006_02184cd4 -> func_ov006_02182a90 */
/* func_ov006_02184cd4: this-adjusting thunk (this -= 60) of the override func_ov006_02182a90 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov006_02182a90(void);

struct ThunkB0_ov006_02184cd4 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov006_02184cd4 {
    virtual void Target();
};
struct Thunk_ov006_02184cd4 : ThunkB0_ov006_02184cd4, ThunkB1_ov006_02184cd4 {
    virtual void Key();
    void Target();
};

void Thunk_ov006_02184cd4::Key() {}
