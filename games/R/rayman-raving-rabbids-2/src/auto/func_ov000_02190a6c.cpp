/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov000_02190a6c -> func_ov000_021909b8 */
/* func_ov000_02190a6c: this-adjusting thunk (this -= 60) of the override func_ov000_021909b8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov000_021909b8(void);

struct ThunkB0_ov000_02190a6c {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov000_02190a6c {
    virtual void Target();
};
struct Thunk_ov000_02190a6c : ThunkB0_ov000_02190a6c, ThunkB1_ov000_02190a6c {
    virtual void Key();
    void Target();
};

void Thunk_ov000_02190a6c::Key() {}
