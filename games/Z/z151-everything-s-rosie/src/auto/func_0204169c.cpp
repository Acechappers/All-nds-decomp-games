/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0204169c -> func_020414a0 */
/* func_0204169c: this-adjusting thunk (this -= 32) of the override func_020414a0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020414a0(void);

struct ThunkB0_main_0204169c {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_0204169c {
    virtual void Target();
};
struct Thunk_main_0204169c : ThunkB0_main_0204169c, ThunkB1_main_0204169c {
    virtual void Key();
    void Target();
};

void Thunk_main_0204169c::Key() {}
