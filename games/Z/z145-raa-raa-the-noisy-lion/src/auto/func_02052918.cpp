/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02052918 -> func_02050bd4 */
/* func_02052918: this-adjusting thunk (this -= 32) of the override func_02050bd4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02050bd4(void);

struct ThunkB0_main_02052918 {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_02052918 {
    virtual void Target();
};
struct Thunk_main_02052918 : ThunkB0_main_02052918, ThunkB1_main_02052918 {
    virtual void Key();
    void Target();
};

void Thunk_main_02052918::Key() {}
