/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020467bc -> func_02046548 */
/* func_020467bc: this-adjusting thunk (this -= 92) of the override func_02046548 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02046548(void);

struct ThunkB0_main_020467bc {
    virtual void Base0Key();
    char pad[88];
};
struct ThunkB1_main_020467bc {
    virtual void Target();
};
struct Thunk_main_020467bc : ThunkB0_main_020467bc, ThunkB1_main_020467bc {
    virtual void Key();
    void Target();
};

void Thunk_main_020467bc::Key() {}
