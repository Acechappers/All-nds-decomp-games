/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02085664 -> func_02085618 */
/* func_02085664: this-adjusting thunk (this -= 16) of the override func_02085618 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02085618(void);

struct ThunkB0_main_02085664 {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_02085664 {
    virtual void Target();
};
struct Thunk_main_02085664 : ThunkB0_main_02085664, ThunkB1_main_02085664 {
    virtual void Key();
    void Target();
};

void Thunk_main_02085664::Key() {}
