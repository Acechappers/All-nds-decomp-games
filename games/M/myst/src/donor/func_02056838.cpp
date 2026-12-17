/* compiler: 2.0/sp1p5 -O4,p -ipa file -inline on,noauto */
/* _Z18RandATRangeModularjj from https://github.com/DQIX/dqix-decomp src/Grotto/Main/TreasureMapDataStructs.cpp (license:
 * Unlicense), reused by tools/donor_match.py */
extern unsigned int RandATRangeModular(unsigned int minimum, unsigned int maximum);
extern "C" {
extern int func_02056814();
}
unsigned int RandATRangeModular(unsigned int minimum, unsigned int maximum) {
    return minimum + ((unsigned int) func_02056814() % (maximum - minimum + 1));
}
