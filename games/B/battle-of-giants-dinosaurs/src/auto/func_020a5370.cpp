/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020a5370 -> func_020a3e68 */
/* func_020a5370: this-adjusting thunk (this -= 4) of the override func_020a3e68 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020a3e68(void);

struct ThunkB0_main_020a5370 {
    virtual void Base0Key();
};
struct ThunkB1_main_020a5370 {
    virtual void Target();
};
struct Thunk_main_020a5370 : ThunkB0_main_020a5370, ThunkB1_main_020a5370 {
    virtual void Key();
    void Target();
};

void Thunk_main_020a5370::Key() {}
