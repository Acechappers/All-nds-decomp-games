/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0204bfc4 -> func_0204bd74 */
/* func_0204bfc4: this-adjusting thunk (this -= 1448) of the override func_0204bd74 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0204bd74(void);

struct ThunkB0_main_0204bfc4 {
    virtual void Base0Key();
    char pad[1444];
};
struct ThunkB1_main_0204bfc4 {
    virtual void Target();
};
struct Thunk_main_0204bfc4 : ThunkB0_main_0204bfc4, ThunkB1_main_0204bfc4 {
    virtual void Key();
    void Target();
};

void Thunk_main_0204bfc4::Key() {}
