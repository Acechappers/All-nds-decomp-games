/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02084454 -> func_0208437c */
/* func_02084454: this-adjusting thunk (this -= 40) of the override func_0208437c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0208437c(void);

struct ThunkB0_main_02084454 {
    virtual void Base0Key();
    char pad[36];
};
struct ThunkB1_main_02084454 {
    virtual void Target();
};
struct Thunk_main_02084454 : ThunkB0_main_02084454, ThunkB1_main_02084454 {
    virtual void Key();
    void Target();
};

void Thunk_main_02084454::Key() {}
