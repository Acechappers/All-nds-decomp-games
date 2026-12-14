/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02046658 -> func_020464d4 */
/* func_02046658: this-adjusting thunk (this -= 32) of the override func_020464d4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020464d4(void);

struct ThunkB0_main_02046658 {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_02046658 {
    virtual void Target();
};
struct Thunk_main_02046658 : ThunkB0_main_02046658, ThunkB1_main_02046658 {
    virtual void Key();
    void Target();
};

void Thunk_main_02046658::Key() {}
