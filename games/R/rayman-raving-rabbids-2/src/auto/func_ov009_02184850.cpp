/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov009_02184850 -> func_ov009_02182c34 */
/* func_ov009_02184850: this-adjusting thunk (this -= 4) of the override func_ov009_02182c34 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov009_02182c34(void);

struct ThunkB0_ov009_02184850 {
    virtual void Base0Key();
};
struct ThunkB1_ov009_02184850 {
    virtual void Target();
};
struct Thunk_ov009_02184850 : ThunkB0_ov009_02184850, ThunkB1_ov009_02184850 {
    virtual void Key();
    void Target();
};

void Thunk_ov009_02184850::Key() {}
