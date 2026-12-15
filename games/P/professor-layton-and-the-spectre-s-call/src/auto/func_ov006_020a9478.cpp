/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov006_020a9478 -> func_ov006_020a6000 */
/* func_ov006_020a9478: this-adjusting thunk (this -= 8) of the override func_ov006_020a6000 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov006_020a6000(void);

struct ThunkB0_ov006_020a9478 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_ov006_020a9478 {
    virtual void Target();
};
struct Thunk_ov006_020a9478 : ThunkB0_ov006_020a9478, ThunkB1_ov006_020a9478 {
    virtual void Key();
    void Target();
};

void Thunk_ov006_020a9478::Key() {}
