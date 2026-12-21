/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* ClearGlobalPackedBit from https://github.com/Yokimitsuro/khrecoded-decomp src/calls/ClearGlobalPackedBit.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef struct {
    u8 pad_00[0xc];
    int *bits;
} CardThreadState;
extern CardThreadState data_020c8518;
extern void func_020184d4(int *bitWords, int bitIndex);
void func_0201a93c(int bitIndex) {
    func_020184d4(data_020c8518.bits, bitIndex);
}
