/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0203fcec -> func_0203fb94 */
/* func_0203fcec: this-adjusting thunk (this -= 28) of the override func_0203fb94 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0203fb94(void);

struct ThunkB0_main_0203fcec {
    virtual void Base0Key();
    char pad[24];
};
struct ThunkB1_main_0203fcec {
    virtual void Target();
};
struct Thunk_main_0203fcec : ThunkB0_main_0203fcec, ThunkB1_main_0203fcec {
    virtual void Key();
    void Target();
};

void Thunk_main_0203fcec::Key() {}
