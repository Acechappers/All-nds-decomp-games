/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov002_021eb0cc -> func_ov002_021e6964 */
/* func_ov002_021eb0cc: this-adjusting thunk (this -= 56) of the override func_ov002_021e6964 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_021e6964(void);

struct ThunkB0_ov002_021eb0cc {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov002_021eb0cc {
    virtual void Target();
};
struct Thunk_ov002_021eb0cc : ThunkB0_ov002_021eb0cc, ThunkB1_ov002_021eb0cc {
    virtual void Key();
    void Target();
};

void Thunk_ov002_021eb0cc::Key() {}
