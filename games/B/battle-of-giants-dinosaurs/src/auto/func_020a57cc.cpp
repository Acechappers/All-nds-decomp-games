/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020a57cc -> func_0209bed0 */
/* func_020a57cc: this-adjusting thunk (this -= 4) of the override func_0209bed0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0209bed0(void);

struct ThunkB0_main_020a57cc {
    virtual void Base0Key();
};
struct ThunkB1_main_020a57cc {
    virtual void Target();
};
struct Thunk_main_020a57cc : ThunkB0_main_020a57cc, ThunkB1_main_020a57cc {
    virtual void Key();
    void Target();
};

void Thunk_main_020a57cc::Key() {}
