/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020d047c -> func_020cc978 */
/* func_020d047c: this-adjusting thunk (this -= 36) of the override func_020cc978 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020cc978(void);

struct ThunkB0_main_020d047c {
    virtual void Base0Key();
    char pad[32];
};
struct ThunkB1_main_020d047c {
    virtual void Target();
};
struct Thunk_main_020d047c : ThunkB0_main_020d047c, ThunkB1_main_020d047c {
    virtual void Key();
    void Target();
};

void Thunk_main_020d047c::Key() {}
