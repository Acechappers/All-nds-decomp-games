/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02067af4 -> func_02063230 */
/* func_02067af4: this-adjusting thunk (this -= 16) of the override func_02063230 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02063230(void);

struct ThunkB0_main_02067af4 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_02067af4 {
    virtual void Target();
};
struct Thunk_main_02067af4 : ThunkB0_main_02067af4, ThunkB1_main_02067af4 {
    virtual void Key();
    void Target();
};

void Thunk_main_02067af4::Key() {}
