/* compiler: 1.2/b56  */
/* func_02098118 from pokemon-dash/src/auto/func_02098118.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
extern u32 func_02081c04(void);
extern void func_02081c18(u32 state);
extern void *func_02085628(void *list, void *node);
extern void func_02085640(void *list, void *node);
extern void func_02088634(void *node);
extern void func_0208866c(void *obj);
extern void func_0207c878(void *obj);
extern u8 data_0213f99c;
void func_020886bc(u8 *arg0) {
    s32 *p;
    u32 state;
    void *cur;
    void *next;
    u32 *reg;
    s32 flag;

    p = *(s32 **) (arg0 + 0x130);
    if (p != ((void *) 0)) {
        *p                       = 0;
        *(s32 **) (arg0 + 0x130) = ((void *) 0);
    }
    func_0208866c(arg0);
    flag = (*(u32 *) (arg0 + 0x68) & 0x10) != 0;
    if (flag != 0) {
        func_0207c878(arg0 + 0x5C);
    }
    state = func_02081c04();
    cur   = func_02085628(&data_0213f99c, ((void *) 0));
    if (cur != ((void *) 0)) {
        do {
            next = func_02085628(&data_0213f99c, cur);
            if (*(u8 **) ((u8 *) cur + 8) == arg0) {
                func_02085640(&data_0213f99c, cur);
                func_02088634(cur);
            }
            cur = next;
        } while (next != ((void *) 0));
    }
    func_02081c18(state);
    reg  = (u32 *) (arg0 + 0x10C);
    *reg = *reg & ~1;
    *reg = *reg & ~4;
    *reg = *reg & ~2;
}
