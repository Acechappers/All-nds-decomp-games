/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov006_020d4e68 -> func_ov006_020d49a4 */
/* func_ov006_020d4e68: this-adjusting thunk (this -= 24) of the override func_ov006_020d49a4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov006_020d49a4(void);

struct ThunkB0_ov006_020d4e68 {
    virtual void Base0Key();
    char pad[20];
};
struct ThunkB1_ov006_020d4e68 {
    virtual void Target();
};
struct Thunk_ov006_020d4e68 : ThunkB0_ov006_020d4e68, ThunkB1_ov006_020d4e68 {
    virtual void Key();
    void Target();
};

void Thunk_ov006_020d4e68::Key() {}
