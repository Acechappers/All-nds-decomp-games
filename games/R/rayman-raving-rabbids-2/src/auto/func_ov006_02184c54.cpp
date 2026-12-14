/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov006_02184c54 -> func_ov006_02184a84 */
/* func_ov006_02184c54: this-adjusting thunk (this -= 4) of the override func_ov006_02184a84 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov006_02184a84(void);

struct ThunkB0_ov006_02184c54 {
    virtual void Base0Key();
};
struct ThunkB1_ov006_02184c54 {
    virtual void Target();
};
struct Thunk_ov006_02184c54 : ThunkB0_ov006_02184c54, ThunkB1_ov006_02184c54 {
    virtual void Key();
    void Target();
};

void Thunk_ov006_02184c54::Key() {}
