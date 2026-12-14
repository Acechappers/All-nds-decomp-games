/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02014728 -> func_02013f44 */
/* func_02014728: this-adjusting thunk (this -= 56) of the override func_02013f44 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02013f44(void);

struct ThunkB0_main_02014728 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_main_02014728 {
    virtual void Target();
};
struct Thunk_main_02014728 : ThunkB0_main_02014728, ThunkB1_main_02014728 {
    virtual void Key();
    void Target();
};

void Thunk_main_02014728::Key() {}
