/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0203781c -> func_02037764 */
/* func_0203781c: this-adjusting thunk (this -= 16) of the override func_02037764 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02037764(void);

struct ThunkB0_main_0203781c {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_0203781c {
    virtual void Target();
};
struct Thunk_main_0203781c : ThunkB0_main_0203781c, ThunkB1_main_0203781c {
    virtual void Key();
    void Target();
};

void Thunk_main_0203781c::Key() {}
