/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov009_021fcc7c -> func_ov009_021fb00c */
/* func_ov009_021fcc7c: this-adjusting thunk (this -= 84) of the override func_ov009_021fb00c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov009_021fb00c(void);

struct ThunkB0_ov009_021fcc7c {
    virtual void Base0Key();
    char pad[80];
};
struct ThunkB1_ov009_021fcc7c {
    virtual void Target();
};
struct Thunk_ov009_021fcc7c : ThunkB0_ov009_021fcc7c, ThunkB1_ov009_021fcc7c {
    virtual void Key();
    void Target();
};

void Thunk_ov009_021fcc7c::Key() {}
