/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0201f278 -> func_0201ecb0 */
/* func_0201f278: this-adjusting thunk (this -= 48) of the override func_0201ecb0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0201ecb0(void);

struct ThunkB0_main_0201f278 {
    virtual void Base0Key();
    char pad[44];
};
struct ThunkB1_main_0201f278 {
    virtual void Target();
};
struct Thunk_main_0201f278 : ThunkB0_main_0201f278, ThunkB1_main_0201f278 {
    virtual void Key();
    void Target();
};

void Thunk_main_0201f278::Key() {}
