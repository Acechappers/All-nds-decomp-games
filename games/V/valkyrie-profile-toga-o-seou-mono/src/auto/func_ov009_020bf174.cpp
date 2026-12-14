/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov009_020bf174 -> func_ov009_020be798 */
/* func_ov009_020bf174: this-adjusting thunk (this -= 12) of the override func_ov009_020be798 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov009_020be798(void);

struct ThunkB0_ov009_020bf174 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov009_020bf174 {
    virtual void Target();
};
struct Thunk_ov009_020bf174 : ThunkB0_ov009_020bf174, ThunkB1_ov009_020bf174 {
    virtual void Key();
    void Target();
};

void Thunk_ov009_020bf174::Key() {}
