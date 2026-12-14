/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020a7c54 -> func_0209bc1c */
/* func_020a7c54: this-adjusting thunk (this -= 56) of the override func_0209bc1c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0209bc1c(void);

struct ThunkB0_main_020a7c54 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_main_020a7c54 {
    virtual void Target();
};
struct Thunk_main_020a7c54 : ThunkB0_main_020a7c54, ThunkB1_main_020a7c54 {
    virtual void Key();
    void Target();
};

void Thunk_main_020a7c54::Key() {}
