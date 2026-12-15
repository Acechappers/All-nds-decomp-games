/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov006_020b3c6c -> func_ov006_020b3a8c */
/* func_ov006_020b3c6c: this-adjusting thunk (this -= 24) of the override func_ov006_020b3a8c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov006_020b3a8c(void);

struct ThunkB0_ov006_020b3c6c {
    virtual void Base0Key();
    char pad[20];
};
struct ThunkB1_ov006_020b3c6c {
    virtual void Target();
};
struct Thunk_ov006_020b3c6c : ThunkB0_ov006_020b3c6c, ThunkB1_ov006_020b3c6c {
    virtual void Key();
    void Target();
};

void Thunk_ov006_020b3c6c::Key() {}
