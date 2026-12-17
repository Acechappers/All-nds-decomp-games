/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020887c4 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/func_020887c4.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
extern int _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(int state);
extern void func_02088324(void *queue);
extern void func_02088374(void *queue);
extern long long func_02094a18(int a, int b);
int func_020887c4(char *q, void **out, int flags) {
    int enabled = _Z20DisableIRQInterruptsv();
    while (*(int *) (q + 0x1c) == 0) {
        if ((flags & 1) == 0) {
            _Z20SetIRQInterruptStatei(enabled);
            return 0;
        }
        func_02088324(q + 8);
    }
    if (out != 0) {
        *out = (*(void ***) (q + 0x10))[*(int *) (q + 0x18)];
    }
    *(int *) (q + 0x18) = (int) (func_02094a18(*(int *) (q + 0x18) + 1, *(int *) (q + 0x14)) >> 32);
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) - 1;
    func_02088374(q);
    _Z20SetIRQInterruptStatei(enabled);
    return 1;
}
