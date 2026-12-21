/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0214e8f4 from https://github.com/RonyxDumb/mkds src/arm9/0214e8f4_func_0214e8f4.c (license: none), reused by
 * tools/donor_match.py */
extern unsigned int func_02006e9c(void);
extern void func_02006eb0(unsigned int);
extern int func_02009124(int cmd, int a, int b);
typedef struct {
    void (*fp)(int, int, int);
    char pad[0x34 - 4];
    volatile unsigned short s34;
    volatile unsigned short s36;
} G_t;
extern G_t data_020d81c8;
void func_0200b7f0(void) {
    unsigned int saved = func_02006e9c();
    int ok             = (func_02009124(6, 0x3000000, 0) >= 0);
    if (!ok) {
        void (*fp)(int, int, int);
        func_02006eb0(saved);
        fp = data_020d81c8.fp;
        data_020d81c8.s34 |= 1;
        if (fp == 0) {
            return;
        }
        fp(0, 4, 0);
        return;
    }
    data_020d81c8.s36 |= 1;
    data_020d81c8.s34 &= ~1;
    func_02006eb0(saved);
}
