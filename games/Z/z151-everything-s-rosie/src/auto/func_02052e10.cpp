/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02052e10 -> func_02052820 */
/* func_02052e10: this-adjusting thunk (this -= 120) of the override func_02052820 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02052820(void);

struct ThunkB0_main_02052e10 {
    virtual void Base0Key();
    char pad[116];
};
struct ThunkB1_main_02052e10 {
    virtual void Target();
};
struct Thunk_main_02052e10 : ThunkB0_main_02052e10, ThunkB1_main_02052e10 {
    virtual void Key();
    void Target();
};

void Thunk_main_02052e10::Key() {}
