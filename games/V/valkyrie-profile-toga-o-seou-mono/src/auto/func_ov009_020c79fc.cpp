/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov009_020c79fc -> func_ov009_020c669c */
/* func_ov009_020c79fc: this-adjusting thunk (this -= 24) of the override func_ov009_020c669c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov009_020c669c(void);

struct ThunkB0_ov009_020c79fc {
    virtual void Base0Key();
    char pad[20];
};
struct ThunkB1_ov009_020c79fc {
    virtual void Target();
};
struct Thunk_ov009_020c79fc : ThunkB0_ov009_020c79fc, ThunkB1_ov009_020c79fc {
    virtual void Key();
    void Target();
};

void Thunk_ov009_020c79fc::Key() {}
