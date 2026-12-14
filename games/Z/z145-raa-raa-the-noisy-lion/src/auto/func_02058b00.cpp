/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02058b00 -> func_02058504 */
/* func_02058b00: this-adjusting thunk (this -= 120) of the override func_02058504 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02058504(void);

struct ThunkB0_main_02058b00 {
    virtual void Base0Key();
    char pad[116];
};
struct ThunkB1_main_02058b00 {
    virtual void Target();
};
struct Thunk_main_02058b00 : ThunkB0_main_02058b00, ThunkB1_main_02058b00 {
    virtual void Key();
    void Target();
};

void Thunk_main_02058b00::Key() {}
