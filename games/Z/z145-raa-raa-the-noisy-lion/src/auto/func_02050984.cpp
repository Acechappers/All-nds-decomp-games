/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02050984 -> func_0204f3fc */
/* func_02050984: this-adjusting thunk (this -= 32) of the override func_0204f3fc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0204f3fc(void);

struct ThunkB0_main_02050984 {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_02050984 {
    virtual void Target();
};
struct Thunk_main_02050984 : ThunkB0_main_02050984, ThunkB1_main_02050984 {
    virtual void Key();
    void Target();
};

void Thunk_main_02050984::Key() {}
