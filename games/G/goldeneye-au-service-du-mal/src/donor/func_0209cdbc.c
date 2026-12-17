/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205668c from zoo-keeper/src/donor/func_0205668c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200beec(unsigned short val, char *dst, int nbytes);
extern int func_0209cd08(int a, void *b, int flag);
extern void func_0200bf64(unsigned val, void *dst, int len);
extern void func_0200bf04(int a, void *dst, int n);
extern int func_0209cc50(int p);
struct Src {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    unsigned char f18;
};
void func_0209cdbc(char *dst, struct Src *src, int flag) {
    volatile unsigned short tmp;
    volatile int z;
    tmp = 0;
    func_0200beec(tmp, dst, 0x4b8);
    *(unsigned char *) (dst + 0x4aa) = 0;
    if (func_0209cd08(src->fc, dst, 1) == 0 | func_0209cd08(src->f10, dst, 0) == 0) {
        *(unsigned char *) (dst + 0x4aa) = 1;
        z                                = 0;
        func_0200bf64(z, dst, 0x220);
    }
    *(int *) (dst + 0x4b0) = src->f14;
    if (flag) {
        func_0200bf04(flag, dst + 0x220, 0x16);
    }
    *(unsigned char *) (dst + 0x236) = src->f18;
    func_0200bf04(src->f4, dst + 0x238, (unsigned) (func_0209cc50(src->f4) << 0x11) >> 0x10);
    func_0200bf04(src->f8, dst + 0x298, (unsigned) (func_0209cc50(src->f8) << 0x11) >> 0x10);
    *(unsigned char *) (dst + 0x358) = 1;
    *(short *) (dst + 0x35a)         = 1;
    *(short *) (dst + 0x4a8)         = 1;
}
