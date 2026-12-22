/* compiler: 2.0/sp1p5  */
/* DGT_Hash2Reset from blue-dragon-awakened-shadow/src/auto/DGT_Hash2Reset.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
void func_0200c628(void *arg0) {
    (*(s32 *) ((s8 *) (arg0) + (0)))    = 0x67452301;
    (*(s32 *) ((s8 *) (arg0) + (4)))    = 0xEFCDAB89;
    (*(s32 *) ((s8 *) (arg0) + (8)))    = 0x98BADCFE;
    (*(s32 *) ((s8 *) (arg0) + (0xC)))  = 0x10325476;
    (*(s32 *) ((s8 *) (arg0) + (0x10))) = 0xC3D2E1F0;
    (*(s32 *) ((s8 *) (arg0) + (0x14))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x18))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x1C))) = 0;
}
