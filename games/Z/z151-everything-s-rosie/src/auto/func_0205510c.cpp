/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0205510c -> func_02052fec */
/* func_0205510c: this-adjusting thunk (this -= 36) of the override func_02052fec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02052fec(void);

struct ThunkB0_main_0205510c {
    virtual void Base0Key();
    char pad[32];
};
struct ThunkB1_main_0205510c {
    virtual void Target();
};
struct Thunk_main_0205510c : ThunkB0_main_0205510c, ThunkB1_main_0205510c {
    virtual void Key();
    void Target();
};

void Thunk_main_0205510c::Key() {}
