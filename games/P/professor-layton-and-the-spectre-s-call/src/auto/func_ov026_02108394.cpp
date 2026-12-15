/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov026_02108394 -> func_ov026_021081dc */
/* func_ov026_02108394: this-adjusting thunk (this -= 276) of the override func_ov026_021081dc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov026_021081dc(void);

struct ThunkB0_ov026_02108394 {
    virtual void Base0Key();
    char pad[272];
};
struct ThunkB1_ov026_02108394 {
    virtual void Target();
};
struct Thunk_ov026_02108394 : ThunkB0_ov026_02108394, ThunkB1_ov026_02108394 {
    virtual void Key();
    void Target();
};

void Thunk_ov026_02108394::Key() {}
