/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020416bc -> func_0204166c */
/* func_020416bc: this-adjusting thunk (this -= 32) of the override func_0204166c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0204166c(void);

struct ThunkB0_main_020416bc {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_020416bc {
    virtual void Target();
};
struct Thunk_main_020416bc : ThunkB0_main_020416bc, ThunkB1_main_020416bc {
    virtual void Key();
    void Target();
};

void Thunk_main_020416bc::Key() {}
