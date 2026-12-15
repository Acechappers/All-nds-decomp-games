/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov038_02108560 -> func_ov038_02108444 */
/* func_ov038_02108560: this-adjusting thunk (this -= 288) of the override func_ov038_02108444 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov038_02108444(void);

struct ThunkB0_ov038_02108560 {
    virtual void Base0Key();
    char pad[284];
};
struct ThunkB1_ov038_02108560 {
    virtual void Target();
};
struct Thunk_ov038_02108560 : ThunkB0_ov038_02108560, ThunkB1_ov038_02108560 {
    virtual void Key();
    void Target();
};

void Thunk_ov038_02108560::Key() {}
