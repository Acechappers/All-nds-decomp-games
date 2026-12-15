/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov027_0210bccc -> func_ov027_0210b97c */
/* func_ov027_0210bccc: this-adjusting thunk (this -= 276) of the override func_ov027_0210b97c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov027_0210b97c(void);

struct ThunkB0_ov027_0210bccc {
    virtual void Base0Key();
    char pad[272];
};
struct ThunkB1_ov027_0210bccc {
    virtual void Target();
};
struct Thunk_ov027_0210bccc : ThunkB0_ov027_0210bccc, ThunkB1_ov027_0210bccc {
    virtual void Key();
    void Target();
};

void Thunk_ov027_0210bccc::Key() {}
