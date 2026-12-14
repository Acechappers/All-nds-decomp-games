/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov004_02184f34 -> func_020d0688 */
/* func_ov004_02184f34: this-adjusting thunk (this -= 60) of the override func_020d0688 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020d0688(void);

struct ThunkB0_ov004_02184f34 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov004_02184f34 {
    virtual void Target();
};
struct Thunk_ov004_02184f34 : ThunkB0_ov004_02184f34, ThunkB1_ov004_02184f34 {
    virtual void Key();
    void Target();
};

void Thunk_ov004_02184f34::Key() {}
