/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0200ab58 -> func_02009c7c */
/* func_0200ab58: this-adjusting thunk (this -= 4) of the override func_02009c7c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02009c7c(void);

struct ThunkB0_main_0200ab58 {
    virtual void Base0Key();
};
struct ThunkB1_main_0200ab58 {
    virtual void Target();
};
struct Thunk_main_0200ab58 : ThunkB0_main_0200ab58, ThunkB1_main_0200ab58 {
    virtual void Key();
    void Target();
};

void Thunk_main_0200ab58::Key() {}
