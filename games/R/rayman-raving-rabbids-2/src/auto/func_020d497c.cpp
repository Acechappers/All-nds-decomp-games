/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020d497c -> func_020d3c60 */
/* func_020d497c: this-adjusting thunk (this -= 60) of the override func_020d3c60 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020d3c60(void);

struct ThunkB0_main_020d497c {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_main_020d497c {
    virtual void Target();
};
struct Thunk_main_020d497c : ThunkB0_main_020d497c, ThunkB1_main_020d497c {
    virtual void Key();
    void Target();
};

void Thunk_main_020d497c::Key() {}
