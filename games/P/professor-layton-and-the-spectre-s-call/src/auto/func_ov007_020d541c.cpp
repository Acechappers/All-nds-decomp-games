/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov007_020d541c -> func_ov007_020d3348 */
/* func_ov007_020d541c: this-adjusting thunk (this -= 8) of the override func_ov007_020d3348 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov007_020d3348(void);

struct ThunkB0_ov007_020d541c {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_ov007_020d541c {
    virtual void Target();
};
struct Thunk_ov007_020d541c : ThunkB0_ov007_020d541c, ThunkB1_ov007_020d541c {
    virtual void Key();
    void Target();
};

void Thunk_ov007_020d541c::Key() {}
