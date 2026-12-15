/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0204b250 -> func_0204a318 */
/* func_0204b250: this-adjusting thunk (this -= 128) of the override func_0204a318 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0204a318(void);

struct ThunkB0_main_0204b250 {
    virtual void Base0Key();
    char pad[124];
};
struct ThunkB1_main_0204b250 {
    virtual void Target();
};
struct Thunk_main_0204b250 : ThunkB0_main_0204b250, ThunkB1_main_0204b250 {
    virtual void Key();
    void Target();
};

void Thunk_main_0204b250::Key() {}
