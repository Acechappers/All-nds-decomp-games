/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0204621c -> func_020456fc */
/* func_0204621c: this-adjusting thunk (this -= 16) of the override func_020456fc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020456fc(void);

struct ThunkB0_main_0204621c {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_0204621c {
    virtual void Target();
};
struct Thunk_main_0204621c : ThunkB0_main_0204621c, ThunkB1_main_0204621c {
    virtual void Key();
    void Target();
};

void Thunk_main_0204621c::Key() {}
