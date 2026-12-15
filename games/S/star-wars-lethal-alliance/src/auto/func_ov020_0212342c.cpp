/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov020_0212342c -> func_ov020_02122c34 */
/* func_ov020_0212342c: this-adjusting thunk (this -= 16) of the override func_ov020_02122c34 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov020_02122c34(void);

struct ThunkB0_ov020_0212342c {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_ov020_0212342c {
    virtual void Target();
};
struct Thunk_ov020_0212342c : ThunkB0_ov020_0212342c, ThunkB1_ov020_0212342c {
    virtual void Key();
    void Target();
};

void Thunk_ov020_0212342c::Key() {}
