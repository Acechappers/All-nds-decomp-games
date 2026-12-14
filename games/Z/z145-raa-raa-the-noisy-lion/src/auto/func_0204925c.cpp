/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0204925c -> func_02048a70 */
/* func_0204925c: this-adjusting thunk (this -= 92) of the override func_02048a70 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02048a70(void);

struct ThunkB0_main_0204925c {
    virtual void Base0Key();
    char pad[88];
};
struct ThunkB1_main_0204925c {
    virtual void Target();
};
struct Thunk_main_0204925c : ThunkB0_main_0204925c, ThunkB1_main_0204925c {
    virtual void Key();
    void Target();
};

void Thunk_main_0204925c::Key() {}
