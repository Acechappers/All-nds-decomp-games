/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov009_020c79ac -> func_ov009_020c791c */
/* func_ov009_020c79ac: this-adjusting thunk (this -= 24) of the override func_ov009_020c791c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov009_020c791c(void);

struct ThunkB0_ov009_020c79ac {
    virtual void Base0Key();
    char pad[20];
};
struct ThunkB1_ov009_020c79ac {
    virtual void Target();
};
struct Thunk_ov009_020c79ac : ThunkB0_ov009_020c79ac, ThunkB1_ov009_020c79ac {
    virtual void Key();
    void Target();
};

void Thunk_ov009_020c79ac::Key() {}
