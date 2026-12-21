/* compiler: 2.0/sp1p5  */
/* func_020033f8 from dragon-ball-z-attack-of-the-saiyans/src/donor/func_020033f8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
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
extern s32 func_02043d18(void *);
extern void func_02043e44(void *);
extern void func_02043dd4(void *);
extern void func_0204f380(s32);
extern M2C_UNK data_020e81d0;
extern M2C_UNK data_020e4564;
extern M2C_UNK data_020e80e0;
typedef struct {
    u32 pad[7];
    s32 f1c;
} Cs;
extern Cs data_020e8104;
extern void (*data_020e8504[])(s32);
s32 func_02051db4(s32 sig) {
    void (*handler)(s32);
    s32 idx;

    if (sig < 1 || sig > 7) {
        return -1;
    }
    if (func_02043d18(&data_020e81d0) == 0) {
        (*(s32 *) ((s8 *) (&data_020e80e0) + (0x1c))) =
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_020e4564) + (0x4)))) + (0x6c)));
        data_020e8104.f1c = 1;
    } else {
        if ((*(s32 *) ((s8 *) (&data_020e80e0) + (0x1c))) ==
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_020e4564) + (0x4)))) + (0x6c)))) {
            data_020e8104.f1c = data_020e8104.f1c + 1;
        } else {
            func_02043e44(&data_020e81d0);
            (*(s32 *) ((s8 *) (&data_020e80e0) + (0x1c))) =
                (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_020e4564) + (0x4)))) + (0x6c)));
            data_020e8104.f1c = 1;
        }
    }
    idx     = sig - 1;
    handler = data_020e8504[idx];
    if (handler != (void (*)(s32)) 1) {
        data_020e8504[idx] = 0;
    }
    if (--data_020e8104.f1c == 0) {
        func_02043dd4(&data_020e81d0);
    }
    if (handler == (void (*)(s32)) 1 || (handler == 0 && sig == 1)) {
        return 0;
    }
    if (handler == 0) {
        func_0204f380(0);
    }
    handler(sig);
    return 0;
}
