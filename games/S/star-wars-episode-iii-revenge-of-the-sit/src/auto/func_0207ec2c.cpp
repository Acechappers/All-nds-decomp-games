/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0207ec2c -> func_0207df14 */
/* func_0207ec2c: this-adjusting thunk (this -= 16) of the override func_0207df14 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0207df14(void);

struct ThunkB0_main_0207ec2c {
    virtual void Base0Key();
    char pad[12];
};
struct ThunkB1_main_0207ec2c {
    virtual void Target();
};
struct Thunk_main_0207ec2c : ThunkB0_main_0207ec2c, ThunkB1_main_0207ec2c {
    virtual void Key();
    void Target();
};

void Thunk_main_0207ec2c::Key() {}
