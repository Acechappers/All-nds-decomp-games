/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0204c17c -> func_0204b318 */
/* func_0204c17c: this-adjusting thunk (this -= 36) of the override func_0204b318 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0204b318(void);

struct ThunkB0_main_0204c17c {
    virtual void Base0Key();
    char pad[32];
};
struct ThunkB1_main_0204c17c {
    virtual void Target();
};
struct Thunk_main_0204c17c : ThunkB0_main_0204c17c, ThunkB1_main_0204c17c {
    virtual void Key();
    void Target();
};

void Thunk_main_0204c17c::Key() {}
