/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0201bddc -> func_02052888 */
/* func_0201bddc: this-adjusting thunk (this -= 28) of the override func_02052888 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02052888(void);

struct ThunkB0_main_0201bddc {
    virtual void Base0Key();
    char pad[24];
};
struct ThunkB1_main_0201bddc {
    virtual void Target();
};
struct Thunk_main_0201bddc : ThunkB0_main_0201bddc, ThunkB1_main_0201bddc {
    virtual void Key();
    void Target();
};

void Thunk_main_0201bddc::Key() {}
