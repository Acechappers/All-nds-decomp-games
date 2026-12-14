/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02126e7c -> func_02126af0 */
/* func_02126e7c: this-adjusting thunk (this -= 60) of the override func_02126af0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02126af0(void);

struct ThunkB0_main_02126e7c {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_main_02126e7c {
    virtual void Target();
};
struct Thunk_main_02126e7c : ThunkB0_main_02126e7c, ThunkB1_main_02126e7c {
    virtual void Key();
    void Target();
};

void Thunk_main_02126e7c::Key() {}
