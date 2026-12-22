/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020b6b7c -> func_020b6a84 */
/* func_020b6b7c: this-adjusting thunk (this -= 24) of the override func_020b6a84 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020b6a84(void);

struct ThunkB0_main_020b6b7c {
    virtual void Base0Key();
    char pad[20];
};
struct ThunkB1_main_020b6b7c {
    virtual void Target();
};
struct Thunk_main_020b6b7c : ThunkB0_main_020b6b7c, ThunkB1_main_020b6b7c {
    virtual void Key();
    void Target();
};

void Thunk_main_020b6b7c::Key() {}
