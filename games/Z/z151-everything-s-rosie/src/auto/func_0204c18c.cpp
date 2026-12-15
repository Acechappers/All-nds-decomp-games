/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0204c18c -> func_0204b6d8 */
/* func_0204c18c: this-adjusting thunk (this -= 92) of the override func_0204b6d8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0204b6d8(void);

struct ThunkB0_main_0204c18c {
    virtual void Base0Key();
    char pad[88];
};
struct ThunkB1_main_0204c18c {
    virtual void Target();
};
struct Thunk_main_0204c18c : ThunkB0_main_0204c18c, ThunkB1_main_0204c18c {
    virtual void Key();
    void Target();
};

void Thunk_main_0204c18c::Key() {}
