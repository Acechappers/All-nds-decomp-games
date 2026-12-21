/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* pvz_020295d0_leaf from https://github.com/lasscat/zoydecomp src/auto/arm9_020295d0_leaf.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
void func_020bb874(void *this, unsigned short a, unsigned short b) {
    if (*(unsigned int *) this == 1u) {
        unsigned short flags                       = *(unsigned short *) ((char *) this + 0x12);
        *(unsigned short *) ((char *) this + 0x0c) = a;
        *(unsigned short *) ((char *) this + 0x0e) = b;
        *(unsigned short *) ((char *) this + 0x12) = flags | 8;
    }
}
