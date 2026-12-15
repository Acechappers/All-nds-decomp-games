/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02050590 -> func_0204f5dc */
/* func_02050590: this-adjusting thunk (this -= 36) of the override func_0204f5dc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0204f5dc(void);

struct ThunkB0_main_02050590 {
    virtual void Base0Key();
    char pad[32];
};
struct ThunkB1_main_02050590 {
    virtual void Target();
};
struct Thunk_main_02050590 : ThunkB0_main_02050590, ThunkB1_main_02050590 {
    virtual void Key();
    void Target();
};

void Thunk_main_02050590::Key() {}
