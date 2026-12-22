/* compiler: 2.0/sp1p5  */
/* func_0202bb9c from heroes-of-mana/src/auto/func_0202bb9c.cpp (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
struct VC0 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual M2C_UNK f3();
};
extern "C" M2C_UNK func_02016884(void *);
extern "C" void func_02016854(void *arg0) {
    s32 temp_r1;

    temp_r1                          = (*(s32 *) ((s8 *) (arg0) + (4))) - 1;
    (*(s32 *) ((s8 *) (arg0) + (4))) = temp_r1;
    if (temp_r1 != 0) {
        return;
    }
    ((VC0 *) (arg0))->f3();
    func_02016884(arg0);
}
