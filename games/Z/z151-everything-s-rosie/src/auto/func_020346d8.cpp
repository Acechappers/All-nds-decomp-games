/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020346d8 -> func_02034254 */
/* func_020346d8: this-adjusting thunk (this -= 28) of the override func_02034254 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02034254(void);

struct ThunkB0_main_020346d8 {
    virtual void Base0Key();
    char pad[24];
};
struct ThunkB1_main_020346d8 {
    virtual void Target();
};
struct Thunk_main_020346d8 : ThunkB0_main_020346d8, ThunkB1_main_020346d8 {
    virtual void Key();
    void Target();
};

void Thunk_main_020346d8::Key() {}
