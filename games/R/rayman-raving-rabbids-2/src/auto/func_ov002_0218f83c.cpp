/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov002_0218f83c -> func_ov002_0218f554 */
/* func_ov002_0218f83c: this-adjusting thunk (this -= 60) of the override func_ov002_0218f554 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_0218f554(void);

struct ThunkB0_ov002_0218f83c {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov002_0218f83c {
    virtual void Target();
};
struct Thunk_ov002_0218f83c : ThunkB0_ov002_0218f83c, ThunkB1_ov002_0218f83c {
    virtual void Key();
    void Target();
};

void Thunk_ov002_0218f83c::Key() {}
