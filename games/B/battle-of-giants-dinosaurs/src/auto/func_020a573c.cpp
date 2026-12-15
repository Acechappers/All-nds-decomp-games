/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020a573c -> func_0209b894 */
/* func_020a573c: this-adjusting thunk (this -= 4) of the override func_0209b894 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0209b894(void);

struct ThunkB0_main_020a573c {
    virtual void Base0Key();
};
struct ThunkB1_main_020a573c {
    virtual void Target();
};
struct Thunk_main_020a573c : ThunkB0_main_020a573c, ThunkB1_main_020a573c {
    virtual void Key();
    void Target();
};

void Thunk_main_020a573c::Key() {}
