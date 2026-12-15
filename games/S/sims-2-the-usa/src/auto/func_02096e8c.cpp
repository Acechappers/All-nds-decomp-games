/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02096e8c -> func_02096db4 */
/* func_02096e8c: this-adjusting thunk (this -= 76) of the override func_02096db4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02096db4(void);

struct ThunkB0_main_02096e8c {
    virtual void Base0Key();
    char pad[72];
};
struct ThunkB1_main_02096e8c {
    virtual void Target();
};
struct Thunk_main_02096e8c : ThunkB0_main_02096e8c, ThunkB1_main_02096e8c {
    virtual void Key();
    void Target();
};

void Thunk_main_02096e8c::Key() {}
