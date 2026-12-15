/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov019_02208974 -> func_ov019_021df03c */
/* func_ov019_02208974: this-adjusting thunk (this -= 56) of the override func_ov019_021df03c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov019_021df03c(void);

struct ThunkB0_ov019_02208974 {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov019_02208974 {
    virtual void Target();
};
struct Thunk_ov019_02208974 : ThunkB0_ov019_02208974, ThunkB1_ov019_02208974 {
    virtual void Key();
    void Target();
};

void Thunk_ov019_02208974::Key() {}
