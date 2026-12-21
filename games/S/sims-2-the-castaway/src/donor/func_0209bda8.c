/* compiler: 2.0/sp1p5  */
/* NNS_SndArcSetCurrent from blue-dragon-awakened-shadow/src/auto/NNS_SndArcSetCurrent.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
extern s32 data_020d5190;
s32 func_0209bda8(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_020d5190;
    data_020d5190 = arg0;
    return temp_r2;
}
