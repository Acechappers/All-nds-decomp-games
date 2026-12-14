/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02047b9c -> func_0204717c */
/* func_02047b9c: this-adjusting thunk (this -= 32) of the override func_0204717c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0204717c(void);

struct ThunkB0_main_02047b9c {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_02047b9c {
    virtual void Target();
};
struct Thunk_main_02047b9c : ThunkB0_main_02047b9c, ThunkB1_main_02047b9c {
    virtual void Key();
    void Target();
};

void Thunk_main_02047b9c::Key() {}
