/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020896f4 -> func_02088b8c */
/* func_020896f4: this-adjusting thunk (this -= 28) of the override func_02088b8c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02088b8c(void);

struct ThunkB0_main_020896f4 {
    virtual void Base0Key();
    char pad[24];
};
struct ThunkB1_main_020896f4 {
    virtual void Target();
};
struct Thunk_main_020896f4 : ThunkB0_main_020896f4, ThunkB1_main_020896f4 {
    virtual void Key();
    void Target();
};

void Thunk_main_020896f4::Key() {}
