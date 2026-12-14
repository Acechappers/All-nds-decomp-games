/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov003_0219602c -> func_ov003_02195b48 */
/* func_ov003_0219602c: this-adjusting thunk (this -= 4) of the override func_ov003_02195b48 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov003_02195b48(void);

struct ThunkB0_ov003_0219602c {
    virtual void Base0Key();
};
struct ThunkB1_ov003_0219602c {
    virtual void Target();
};
struct Thunk_ov003_0219602c : ThunkB0_ov003_0219602c, ThunkB1_ov003_0219602c {
    virtual void Key();
    void Target();
};

void Thunk_ov003_0219602c::Key() {}
