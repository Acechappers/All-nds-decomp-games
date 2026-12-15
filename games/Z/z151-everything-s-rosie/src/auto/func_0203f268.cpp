/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0203f268 -> func_0203ebac */
/* func_0203f268: this-adjusting thunk (this -= 96) of the override func_0203ebac in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0203ebac(void);

struct ThunkB0_main_0203f268 {
    virtual void Base0Key();
    char pad[92];
};
struct ThunkB1_main_0203f268 {
    virtual void Target();
};
struct Thunk_main_0203f268 : ThunkB0_main_0203f268, ThunkB1_main_0203f268 {
    virtual void Key();
    void Target();
};

void Thunk_main_0203f268::Key() {}
