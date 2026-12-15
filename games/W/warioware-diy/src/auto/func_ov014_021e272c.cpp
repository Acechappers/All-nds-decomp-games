/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov014_021e272c -> func_ov014_021de804 */
/* func_ov014_021e272c: this-adjusting thunk (this -= 56) of the override func_ov014_021de804 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov014_021de804(void);

struct ThunkB0_ov014_021e272c {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov014_021e272c {
    virtual void Target();
};
struct Thunk_ov014_021e272c : ThunkB0_ov014_021e272c, ThunkB1_ov014_021e272c {
    virtual void Key();
    void Target();
};

void Thunk_ov014_021e272c::Key() {}
