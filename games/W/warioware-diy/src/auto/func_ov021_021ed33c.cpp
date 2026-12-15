/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov021_021ed33c -> func_ov021_021e8474 */
/* func_ov021_021ed33c: this-adjusting thunk (this -= 56) of the override func_ov021_021e8474 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov021_021e8474(void);

struct ThunkB0_ov021_021ed33c {
    virtual void Base0Key();
    char pad[52];
};
struct ThunkB1_ov021_021ed33c {
    virtual void Target();
};
struct Thunk_ov021_021ed33c : ThunkB0_ov021_021ed33c, ThunkB1_ov021_021ed33c {
    virtual void Key();
    void Target();
};

void Thunk_ov021_021ed33c::Key() {}
