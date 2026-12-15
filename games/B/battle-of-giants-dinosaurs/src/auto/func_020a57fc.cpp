/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020a57fc -> func_020a3d80 */
/* func_020a57fc: this-adjusting thunk (this -= 4) of the override func_020a3d80 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020a3d80(void);

struct ThunkB0_main_020a57fc {
    virtual void Base0Key();
};
struct ThunkB1_main_020a57fc {
    virtual void Target();
};
struct Thunk_main_020a57fc : ThunkB0_main_020a57fc, ThunkB1_main_020a57fc {
    virtual void Key();
    void Target();
};

void Thunk_main_020a57fc::Key() {}
