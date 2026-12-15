/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020606c4 -> func_0205ffa0 */
/* func_020606c4: this-adjusting thunk (this -= 32) of the override func_0205ffa0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0205ffa0(void);

struct ThunkB0_main_020606c4 {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_020606c4 {
    virtual void Target();
};
struct Thunk_main_020606c4 : ThunkB0_main_020606c4, ThunkB1_main_020606c4 {
    virtual void Key();
    void Target();
};

void Thunk_main_020606c4::Key() {}
