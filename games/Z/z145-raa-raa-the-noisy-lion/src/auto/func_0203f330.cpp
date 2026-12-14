/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0203f330 -> func_0203e7dc */
/* func_0203f330: this-adjusting thunk (this -= 32) of the override func_0203e7dc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0203e7dc(void);

struct ThunkB0_main_0203f330 {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_0203f330 {
    virtual void Target();
};
struct Thunk_main_0203f330 : ThunkB0_main_0203f330, ThunkB1_main_0203f330 {
    virtual void Key();
    void Target();
};

void Thunk_main_0203f330::Key() {}
