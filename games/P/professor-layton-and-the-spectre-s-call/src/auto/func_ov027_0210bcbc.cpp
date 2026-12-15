/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov027_0210bcbc -> func_ov027_02106704 */
/* func_ov027_0210bcbc: this-adjusting thunk (this -= 276) of the override func_ov027_02106704 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov027_02106704(void);

struct ThunkB0_ov027_0210bcbc {
    virtual void Base0Key();
    char pad[272];
};
struct ThunkB1_ov027_0210bcbc {
    virtual void Target();
};
struct Thunk_ov027_0210bcbc : ThunkB0_ov027_0210bcbc, ThunkB1_ov027_0210bcbc {
    virtual void Key();
    void Target();
};

void Thunk_ov027_0210bcbc::Key() {}
