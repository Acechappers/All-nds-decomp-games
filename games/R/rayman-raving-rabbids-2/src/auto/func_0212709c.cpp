/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0212709c -> func_02126f5c */
/* func_0212709c: this-adjusting thunk (this -= 116) of the override func_02126f5c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02126f5c(void);

struct ThunkB0_main_0212709c {
    virtual void Base0Key();
    char pad[112];
};
struct ThunkB1_main_0212709c {
    virtual void Target();
};
struct Thunk_main_0212709c : ThunkB0_main_0212709c, ThunkB1_main_0212709c {
    virtual void Key();
    void Target();
};

void Thunk_main_0212709c::Key() {}
