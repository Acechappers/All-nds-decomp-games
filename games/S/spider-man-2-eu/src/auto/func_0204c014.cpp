/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0204c014 -> func_0204be58 */
/* func_0204c014: this-adjusting thunk (this -= 1448) of the override func_0204be58 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0204be58(void);

struct ThunkB0_main_0204c014 {
    virtual void Base0Key();
    char pad[1444];
};
struct ThunkB1_main_0204c014 {
    virtual void Target();
};
struct Thunk_main_0204c014 : ThunkB0_main_0204c014, ThunkB1_main_0204c014 {
    virtual void Key();
    void Target();
};

void Thunk_main_0204c014::Key() {}
