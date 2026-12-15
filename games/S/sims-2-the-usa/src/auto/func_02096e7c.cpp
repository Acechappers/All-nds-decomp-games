/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02096e7c -> func_02096d64 */
/* func_02096e7c: this-adjusting thunk (this -= 76) of the override func_02096d64 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02096d64(void);

struct ThunkB0_main_02096e7c {
    virtual void Base0Key();
    char pad[72];
};
struct ThunkB1_main_02096e7c {
    virtual void Target();
};
struct Thunk_main_02096e7c : ThunkB0_main_02096e7c, ThunkB1_main_02096e7c {
    virtual void Key();
    void Target();
};

void Thunk_main_02096e7c::Key() {}
