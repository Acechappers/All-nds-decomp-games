/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov000_0217f468 -> func_ov000_0217ed74 */
/* func_ov000_0217f468: this-adjusting thunk (this -= 40) of the override func_ov000_0217ed74 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov000_0217ed74(void);

struct ThunkB0_ov000_0217f468 {
    virtual void Base0Key();
    char pad[36];
};
struct ThunkB1_ov000_0217f468 {
    virtual void Target();
};
struct Thunk_ov000_0217f468 : ThunkB0_ov000_0217f468, ThunkB1_ov000_0217f468 {
    virtual void Key();
    void Target();
};

void Thunk_ov000_0217f468::Key() {}
