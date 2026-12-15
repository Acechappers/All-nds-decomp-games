/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0203d024 -> func_0203cd68 */
/* func_0203d024: this-adjusting thunk (this -= 32) of the override func_0203cd68 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0203cd68(void);

struct ThunkB0_main_0203d024 {
    virtual void Base0Key();
    char pad[28];
};
struct ThunkB1_main_0203d024 {
    virtual void Target();
};
struct Thunk_main_0203d024 : ThunkB0_main_0203d024, ThunkB1_main_0203d024 {
    virtual void Key();
    void Target();
};

void Thunk_main_0203d024::Key() {}
