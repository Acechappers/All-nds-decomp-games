/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0208ac6c -> func_0208a6a8 */
/* func_0208ac6c: this-adjusting thunk (this -= 40) of the override func_0208a6a8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0208a6a8(void);

struct ThunkB0_main_0208ac6c {
    virtual void Base0Key();
    char pad[36];
};
struct ThunkB1_main_0208ac6c {
    virtual void Target();
};
struct Thunk_main_0208ac6c : ThunkB0_main_0208ac6c, ThunkB1_main_0208ac6c {
    virtual void Key();
    void Target();
};

void Thunk_main_0208ac6c::Key() {}
