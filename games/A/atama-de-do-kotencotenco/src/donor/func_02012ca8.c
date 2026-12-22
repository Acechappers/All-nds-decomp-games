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
extern s32 func_02006a4c(void *);
extern void func_02006b78(void *);
extern void func_02006b08(void *);
extern void func_02010228(s32);
extern M2C_UNK data_020384b0;
extern M2C_UNK data_0203535c;
extern M2C_UNK data_020383c0;
typedef struct {
    u32 pad[7];
    s32 f1c;
} Cs;
extern Cs data_020383e4;
extern void (*data_020387e4[])(s32);
s32 func_02012ca8(s32 sig) {
    void (*handler)(s32);
    s32 idx;

    if (sig < 1 || sig > 7) {
        return -1;
    }
    if (func_02006a4c(&data_020384b0) == 0) {
        (*(s32 *) ((s8 *) (&data_020383c0) + (0x1c))) =
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_0203535c) + (0x4)))) + (0x6c)));
        data_020383e4.f1c = 1;
    } else {
        if ((*(s32 *) ((s8 *) (&data_020383c0) + (0x1c))) ==
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_0203535c) + (0x4)))) + (0x6c)))) {
            data_020383e4.f1c = data_020383e4.f1c + 1;
        } else {
            func_02006b78(&data_020384b0);
            (*(s32 *) ((s8 *) (&data_020383c0) + (0x1c))) =
                (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_0203535c) + (0x4)))) + (0x6c)));
            data_020383e4.f1c = 1;
        }
    }
    idx     = sig - 1;
    handler = data_020387e4[idx];
    if (handler != (void (*)(s32)) 1) {
        data_020387e4[idx] = 0;
    }
    if (--data_020383e4.f1c == 0) {
        func_02006b08(&data_020384b0);
    }
    if (handler == (void (*)(s32)) 1 || (handler == 0 && sig == 1)) {
        return 0;
    }
    if (handler == 0) {
        func_02010228(0);
    }
    handler(sig);
    return 0;
}
