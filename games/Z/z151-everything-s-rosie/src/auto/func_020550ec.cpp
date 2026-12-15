/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020550ec -> func_02052fec */
/* func_020550ec: this-adjusting thunk (this -= 32) of the override func_02052fec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02052fec(void);

struct ThunkB0_main_020550ec {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_020550ec {
    virtual void Target();
};
struct Thunk_main_020550ec : ThunkB0_main_020550ec, ThunkB1_main_020550ec {
    virtual void Key();
    void Target();
};

void Thunk_main_020550ec::Key() {}
