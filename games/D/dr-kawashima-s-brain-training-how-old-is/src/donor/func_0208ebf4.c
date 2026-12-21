/* compiler: 1.2/sp3  */
/* func_02003c1c from heroes-of-mana/src/auto/func_02003c1c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 data_020e4a74;
extern struct {
    void *fn;
    s32 prio;
} data_020e4a78;
extern struct {
    void *fn;
    s32 prio;
} data_020e4a84;
extern s8 data_020e4a6c;
extern s32 data_020e4a70;
extern void func_0208eb38();
extern void func_0208eb2c();
extern void func_02008200(void);
extern void func_0200c338(void *);
extern void func_0200c320(void *);
extern void func_0208ec94(void);
extern void func_0208fdf8(void);
extern void func_0208f36c(void);
void func_0208ebf4(void) {
    if (data_020e4a74 != 0) {
        return;
    }
    data_020e4a74 = 1;
    func_02008200();
    data_020e4a78.fn   = (void *) func_0208eb38;
    data_020e4a78.prio = 0;
    data_020e4a84.fn   = (void *) func_0208eb2c;
    data_020e4a84.prio = 0;
    func_0200c338(&data_020e4a78);
    func_0200c320(&data_020e4a84);
    func_0208ec94();
    func_0208fdf8();
    func_0208f36c();
    data_020e4a6c = -1;
    data_020e4a70 = 1;
}
