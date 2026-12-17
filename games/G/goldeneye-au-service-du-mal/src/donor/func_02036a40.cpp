/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
/* func_020502b8 from https://github.com/tangosdev/sm64ds-decomp src/engine/sound/SoundEngine.cpp (license: MIT), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
struct MsgQueue;
struct D {
    int f0;
    int f4;
    char p8[0x1c - 8];
    int f1c;
    int f20;
    int f24;
    int f28;
};
extern "C" {
extern int data_020c509c;
extern struct D data_020c50b0;
extern int func_0200a4c8(struct MsgQueue *self, u32 *msg, int flags);
extern void func_0200c59c(void *a, int b, int c, int d);
extern void func_0200c6b4(int a, int b, int c, int d);
extern void *func_0200ca48(void);
extern void func_0200ca74(unsigned int c);
extern int func_0200cb04(int x);
extern int func_02037a18(unsigned int bit);
extern void func_02037a38(int mask);
extern void func_02037a54(void *node);
extern void func_02036a40(void);
}
extern "C" void func_02036a40(void) {
    struct D *d = &data_020c50b0;
    int has     = (d->f28 >= 0);
    int mask    = has ? (1 << d->f28) : 0;

    func_0200c6b4(d->f20, d->f24, mask, 0);
    if (has) {
        void *x = func_0200ca48();
        ((void (*)(int a)) func_0200cb04)(1);
        ((void (*)(unsigned int c)) func_0200ca74)((unsigned int) x);
        while (((int (*)(void *a, int b, int c)) func_0200a4c8)(&data_020c509c, 0, 0) != 0) {
        }
    }
    if (d->f24 != 0) {
        func_02037a38(d->f24);
    }
    if (d->f1c != 0) {
        func_02037a54((void *) d->f1c);
    }
    if (has) {
        func_02037a18(d->f28);
    }
    if (d->f4 == 1) {
        ((void (*)(void *a, int b, int c, int d)) func_0200c59c)(0, 0, 0, 0);
    }
    d->f0 = 0;
}
extern "C" void func_02037a54(void *node);
extern "C" void func_02037a38(int mask);
extern "C" int func_02037a18(unsigned int bit);
