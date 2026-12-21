/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02090930 from myst/src/donor/func_02090930.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
#pragma cplusplus off
#pragma ipa file
#pragma cplusplus off
#pragma ipa file
#pragma ipa file
char *func_020141c0(char *destination, const char *source, unsigned int length) {
    unsigned char *output      = (unsigned char *) destination;
    const unsigned char *input = (const unsigned char *) source;
    unsigned char *written;

    if (length == 0) {
        return destination;
    }
    do {
        written   = output;
        *output++ = *input++;
        if (*written == 0) {
            while (--length != 0) {
                *output++ = 0;
            }
            return destination;
        }
    } while (--length != 0);
    return destination;
}
