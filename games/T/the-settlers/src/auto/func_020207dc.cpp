/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020207dc -> func_02020244 */
/* func_020207dc: this-adjusting thunk (this -= 16) of the override func_02020244 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02020244(void);

struct ThunkB0_main_020207dc {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_020207dc {
    virtual void Target();
};
struct Thunk_main_020207dc : ThunkB0_main_020207dc, ThunkB1_main_020207dc {
    virtual void Key();
    void Target();
};

void Thunk_main_020207dc::Key() {}
