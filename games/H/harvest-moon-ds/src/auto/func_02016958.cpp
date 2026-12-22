/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02016958 -> func_02016118 */
/* func_02016958: this-adjusting thunk (this -= 12) of the override func_02016118 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02016118(void);

struct ThunkB0_main_02016958 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_main_02016958 {
    virtual void Target();
};
struct Thunk_main_02016958 : ThunkB0_main_02016958, ThunkB1_main_02016958 {
    virtual void Key();
    void Target();
};

void Thunk_main_02016958::Key() {}
