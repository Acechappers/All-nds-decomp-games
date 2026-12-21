/* compiler: 2.0/sp1p5  */
/* func_02011710 from city-life-ds/src/auto/func_02011710.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
extern s32 func_0207b190(void *);
extern void func_0207b2bc(void *);
extern void func_0207b24c(void *);
extern void func_020800d8(s32);
extern M2C_UNK data_020c7928;
extern M2C_UNK data_020c5730;
extern M2C_UNK data_020c7838;
typedef struct {
    u32 pad[7];
    s32 f1c;
} Cs;
extern Cs data_020c785c;
extern void (*data_020c7c5c[])(s32);
s32 func_02082a7c(s32 sig) {
    void (*handler)(s32);
    s32 idx;

    if (sig < 1 || sig > 7) {
        return -1;
    }
    if (func_0207b190(&data_020c7928) == 0) {
        (*(s32 *) ((s8 *) (&data_020c7838) + (0x1c))) =
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_020c5730) + (0x4)))) + (0x6c)));
        data_020c785c.f1c = 1;
    } else {
        if ((*(s32 *) ((s8 *) (&data_020c7838) + (0x1c))) ==
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_020c5730) + (0x4)))) + (0x6c)))) {
            data_020c785c.f1c = data_020c785c.f1c + 1;
        } else {
            func_0207b2bc(&data_020c7928);
            (*(s32 *) ((s8 *) (&data_020c7838) + (0x1c))) =
                (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_020c5730) + (0x4)))) + (0x6c)));
            data_020c785c.f1c = 1;
        }
    }
    idx     = sig - 1;
    handler = data_020c7c5c[idx];
    if (handler != (void (*)(s32)) 1) {
        data_020c7c5c[idx] = 0;
    }
    if (--data_020c785c.f1c == 0) {
        func_0207b24c(&data_020c7928);
    }
    if (handler == (void (*)(s32)) 1 || (handler == 0 && sig == 1)) {
        return 0;
    }
    if (handler == 0) {
        func_020800d8(0);
    }
    handler(sig);
    return 0;
}
