/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0207429c -> func_02073474 */
/* func_0207429c: this-adjusting thunk (this -= 40) of the override func_02073474 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02073474(void);

struct ThunkB0_main_0207429c {
    virtual void Base0Key();
    char pad[36];
};
struct ThunkB1_main_0207429c {
    virtual void Target();
};
struct Thunk_main_0207429c : ThunkB0_main_0207429c, ThunkB1_main_0207429c {
    virtual void Key();
    void Target();
};

void Thunk_main_0207429c::Key() {}
