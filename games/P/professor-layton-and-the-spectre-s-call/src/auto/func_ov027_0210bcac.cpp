/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov027_0210bcac -> func_ov027_0210ba50 */
/* func_ov027_0210bcac: this-adjusting thunk (this -= 276) of the override func_ov027_0210ba50 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov027_0210ba50(void);

struct ThunkB0_ov027_0210bcac {
    virtual void Base0Key();
    char pad[272];
};
struct ThunkB1_ov027_0210bcac {
    virtual void Target();
};
struct Thunk_ov027_0210bcac : ThunkB0_ov027_0210bcac, ThunkB1_ov027_0210bcac {
    virtual void Key();
    void Target();
};

void Thunk_ov027_0210bcac::Key() {}
