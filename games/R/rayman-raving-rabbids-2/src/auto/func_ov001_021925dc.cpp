/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov001_021925dc -> func_ov001_021924dc */
/* func_ov001_021925dc: this-adjusting thunk (this -= 60) of the override func_ov001_021924dc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov001_021924dc(void);

struct ThunkB0_ov001_021925dc {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov001_021925dc {
    virtual void Target();
};
struct Thunk_ov001_021925dc : ThunkB0_ov001_021925dc, ThunkB1_ov001_021925dc {
    virtual void Key();
    void Target();
};

void Thunk_ov001_021925dc::Key() {}
