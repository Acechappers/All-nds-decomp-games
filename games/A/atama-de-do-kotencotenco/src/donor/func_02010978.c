/* compiler: 1.2/sp3  */
/* memmove from blue-dragon-awakened-shadow/src/auto/memmove.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
void *func_02010978(void *dst, const void *src, u32 n) {
    char *d;
    const char *s;
    if (src >= dst) {
        d = dst;
        s = src;
        while (n != 0) {
            *d++ = *s++;
            n--;
        }
    } else {
        s = (const char *) src + n;
        d = (char *) dst + n;
        while (n != 0) {
            *--d = *--s;
            n--;
        }
    }
    return dst;
}
