/* compiler: 1.2/sp2p3 */
/* func_02066584 from pokemon-ranger/src/auto/func_02066584.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
void _Z15SetBG0SubOffsetii(s32 arg0, s32 arg1) {
    *(s32 *) 0x4001014 = (arg0 & 0x1FF) | (0x01FF0000 & (arg1 << 0x10));
}
