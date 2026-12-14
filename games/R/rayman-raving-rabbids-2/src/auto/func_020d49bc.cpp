/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020d49bc -> func_020d40c8 */
/* func_020d49bc: this-adjusting thunk (this -= 4) of the override func_020d40c8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020d40c8(void);

struct ThunkB0_main_020d49bc {
    virtual void Base0Key();
};
struct ThunkB1_main_020d49bc {
    virtual void Target();
};
struct Thunk_main_020d49bc : ThunkB0_main_020d49bc, ThunkB1_main_020d49bc {
    virtual void Key();
    void Target();
};

void Thunk_main_020d49bc::Key() {}
