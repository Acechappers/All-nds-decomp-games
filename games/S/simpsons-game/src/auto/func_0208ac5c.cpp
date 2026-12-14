/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0208ac5c -> func_0208a694 */
/* func_0208ac5c: this-adjusting thunk (this -= 28) of the override func_0208a694 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0208a694(void);

struct ThunkB0_main_0208ac5c {
    virtual void Base0Key();
    char pad[24];
};
struct ThunkB1_main_0208ac5c {
    virtual void Target();
};
struct Thunk_main_0208ac5c : ThunkB0_main_0208ac5c, ThunkB1_main_0208ac5c {
    virtual void Key();
    void Target();
};

void Thunk_main_0208ac5c::Key() {}
