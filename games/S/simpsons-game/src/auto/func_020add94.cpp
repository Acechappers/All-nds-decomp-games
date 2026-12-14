/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020add94 -> func_020ad7f8 */
/* func_020add94: this-adjusting thunk (this -= 168) of the override func_020ad7f8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020ad7f8(void);

struct ThunkB0_main_020add94 {
    virtual void Base0Key();
    char pad[164];
};
struct ThunkB1_main_020add94 {
    virtual void Target();
};
struct Thunk_main_020add94 : ThunkB0_main_020add94, ThunkB1_main_020add94 {
    virtual void Key();
    void Target();
};

void Thunk_main_020add94::Key() {}
