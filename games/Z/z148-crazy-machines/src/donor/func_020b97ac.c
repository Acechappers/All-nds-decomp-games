/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* pvz_020277c4_leaf from https://github.com/lasscat/zoydecomp src/auto/arm9_020277c4_leaf.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
struct Pool_020277c4 {
    unsigned int first;
    unsigned int second;
    unsigned short count;
    unsigned short stride;
};
void func_020b97ac(struct Pool_020277c4 *pool, unsigned char *slot) {
    unsigned char *entry = slot + pool->stride;
    unsigned short count;

    *(unsigned int *) (entry + 4) = 0;
    *(unsigned int *) entry       = 0;
    count                         = pool->count;
    pool->first                   = (unsigned int) slot;
    pool->second                  = (unsigned int) slot;
    pool->count                   = (unsigned short) (count + 1);
}
