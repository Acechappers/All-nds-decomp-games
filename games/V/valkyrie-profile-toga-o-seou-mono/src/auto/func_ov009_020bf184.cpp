/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov009_020bf184 -> func_ov009_020be6e4 */
/* func_ov009_020bf184: this-adjusting thunk (this -= 12) of the override func_ov009_020be6e4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov009_020be6e4(void);

struct ThunkB0_ov009_020bf184 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov009_020bf184 {
    virtual void Target();
};
struct Thunk_ov009_020bf184 : ThunkB0_ov009_020bf184, ThunkB1_ov009_020bf184 {
    virtual void Key();
    void Target();
};

void Thunk_ov009_020bf184::Key() {}
