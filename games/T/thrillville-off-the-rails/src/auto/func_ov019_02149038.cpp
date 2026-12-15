/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov019_02149038 -> func_ov019_0214682c */
/* func_ov019_02149038: this-adjusting thunk (this -= 12) of the override func_ov019_0214682c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov019_0214682c(void);

struct ThunkB0_ov019_02149038 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov019_02149038 {
    virtual void Target();
};
struct Thunk_ov019_02149038 : ThunkB0_ov019_02149038, ThunkB1_ov019_02149038 {
    virtual void Key();
    void Target();
};

void Thunk_ov019_02149038::Key() {}
