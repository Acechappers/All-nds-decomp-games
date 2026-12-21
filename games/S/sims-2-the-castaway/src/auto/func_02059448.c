/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FreeLinkReceiveSlot from https://github.com/Sinon-Hecate-II/awdordc-decomp src/auto/ov009_02224284.c (license: none), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef signed int s32;
void *func_02059448(void *slot) {
    void func_02099804(void *packet);

    if ((*(void **) ((s8 *) (slot) + (0x10))) != ((void *) 0)) {
        func_02099804((*(void **) ((s8 *) (slot) + (0x10))));
        (*(s32 *) ((s8 *) (slot) + (0x10))) = 0;
    }
    return slot;
}
void func_02099804(void *packet);
