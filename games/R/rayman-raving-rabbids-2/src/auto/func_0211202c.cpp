/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0211202c -> func_02111940 */
/* func_0211202c: this-adjusting thunk (this -= 4) of the override func_02111940 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02111940(void);

struct ThunkB0_main_0211202c {
    virtual void Base0Key();
};
struct ThunkB1_main_0211202c {
    virtual void Target();
};
struct Thunk_main_0211202c : ThunkB0_main_0211202c, ThunkB1_main_0211202c {
    virtual void Key();
    void Target();
};

void Thunk_main_0211202c::Key() {}
