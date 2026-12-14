/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov002_020d5198 -> func_ov002_020cfeb8 */
/* func_ov002_020d5198: this-adjusting thunk (this -= 36) of the override func_ov002_020cfeb8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_020cfeb8(void);

struct ThunkB0_ov002_020d5198 {
    virtual void Base0Key();
    char pad[32];
};
struct ThunkB1_ov002_020d5198 {
    virtual void Target();
};
struct Thunk_ov002_020d5198 : ThunkB0_ov002_020d5198, ThunkB1_ov002_020d5198 {
    virtual void Key();
    void Target();
};

void Thunk_ov002_020d5198::Key() {}
