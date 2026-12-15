/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020207bc -> func_02020708 */
/* func_020207bc: this-adjusting thunk (this -= 16) of the override func_02020708 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02020708(void);

struct ThunkB0_main_020207bc {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_020207bc {
    virtual void Target();
};
struct Thunk_main_020207bc : ThunkB0_main_020207bc, ThunkB1_main_020207bc {
    virtual void Key();
    void Target();
};

void Thunk_main_020207bc::Key() {}
