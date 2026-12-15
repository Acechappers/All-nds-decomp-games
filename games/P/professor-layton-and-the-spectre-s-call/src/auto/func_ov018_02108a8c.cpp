/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov018_02108a8c -> func_ov018_021088f4 */
/* func_ov018_02108a8c: this-adjusting thunk (this -= 276) of the override func_ov018_021088f4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov018_021088f4(void);

struct ThunkB0_ov018_02108a8c {
    virtual void Base0Key();
    char pad[272];
};
struct ThunkB1_ov018_02108a8c {
    virtual void Target();
};
struct Thunk_ov018_02108a8c : ThunkB0_ov018_02108a8c, ThunkB1_ov018_02108a8c {
    virtual void Key();
    void Target();
};

void Thunk_ov018_02108a8c::Key() {}
