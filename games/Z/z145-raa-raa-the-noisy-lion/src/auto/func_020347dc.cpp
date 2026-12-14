/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020347dc -> func_020342c8 */
/* func_020347dc: this-adjusting thunk (this -= 28) of the override func_020342c8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020342c8(void);

struct ThunkB0_main_020347dc {
    virtual void Base0Key();
    char pad[24];
};
struct ThunkB1_main_020347dc {
    virtual void Target();
};
struct Thunk_main_020347dc : ThunkB0_main_020347dc, ThunkB1_main_020347dc {
    virtual void Key();
    void Target();
};

void Thunk_main_020347dc::Key() {}
