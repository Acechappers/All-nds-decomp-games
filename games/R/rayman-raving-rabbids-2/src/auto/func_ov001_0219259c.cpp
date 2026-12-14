/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov001_0219259c -> func_ov001_0219252c */
/* func_ov001_0219259c: this-adjusting thunk (this -= 60) of the override func_ov001_0219252c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov001_0219252c(void);

struct ThunkB0_ov001_0219259c {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov001_0219259c {
    virtual void Target();
};
struct Thunk_ov001_0219259c : ThunkB0_ov001_0219259c, ThunkB1_ov001_0219259c {
    virtual void Key();
    void Target();
};

void Thunk_ov001_0219259c::Key() {}
