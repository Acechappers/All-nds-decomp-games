/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0204bf58 -> func_02049304 */
/* func_0204bf58: this-adjusting thunk (this -= 8) of the override func_02049304 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02049304(void);

struct ThunkB0_main_0204bf58 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_0204bf58 {
    virtual void Target();
};
struct Thunk_main_0204bf58 : ThunkB0_main_0204bf58, ThunkB1_main_0204bf58 {
    virtual void Key();
    void Target();
};

void Thunk_main_0204bf58::Key() {}
