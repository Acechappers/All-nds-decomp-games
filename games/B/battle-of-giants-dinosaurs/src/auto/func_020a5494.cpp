/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020a5494 -> func_020a4578 */
/* func_020a5494: this-adjusting thunk (this -= 8) of the override func_020a4578 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020a4578(void);

struct ThunkB0_main_020a5494 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_020a5494 {
    virtual void Target();
};
struct Thunk_main_020a5494 : ThunkB0_main_020a5494, ThunkB1_main_020a5494 {
    virtual void Key();
    void Target();
};

void Thunk_main_020a5494::Key() {}
