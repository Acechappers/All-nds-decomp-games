/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0203484c -> func_02033f94 */
/* func_0203484c: this-adjusting thunk (this -= 36) of the override func_02033f94 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02033f94(void);

struct ThunkB0_main_0203484c {
    virtual void Base0Key();
    char pad[32];
};
struct ThunkB1_main_0203484c {
    virtual void Target();
};
struct Thunk_main_0203484c : ThunkB0_main_0203484c, ThunkB1_main_0203484c {
    virtual void Key();
    void Target();
};

void Thunk_main_0203484c::Key() {}
