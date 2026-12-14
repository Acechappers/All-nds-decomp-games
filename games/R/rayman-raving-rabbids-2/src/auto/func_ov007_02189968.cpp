/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov007_02189968 -> func_ov007_02188780 */
/* func_ov007_02189968: this-adjusting thunk (this -= 60) of the override func_ov007_02188780 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov007_02188780(void);

struct ThunkB0_ov007_02189968 {
    virtual void Base0Key();
    char pad[56];
};
struct ThunkB1_ov007_02189968 {
    virtual void Target();
};
struct Thunk_ov007_02189968 : ThunkB0_ov007_02189968, ThunkB1_ov007_02189968 {
    virtual void Key();
    void Target();
};

void Thunk_ov007_02189968::Key() {}
