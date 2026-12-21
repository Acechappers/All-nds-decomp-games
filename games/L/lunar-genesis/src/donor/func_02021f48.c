/* compiler: 1.2/sp2p3  */
/* _Z15SetBG2SubOffsetii from dragon-ball-z-supersonic-warriors-2/src/auto/_Z15SetBG2SubOffsetii.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef long s32;
void func_02021f48(s32 arg0, s32 arg1) {
    *(s32 *) 0x400001C = (arg0 & 0x1FF) | (0x01FF0000 & (arg1 << 0x10));
}
