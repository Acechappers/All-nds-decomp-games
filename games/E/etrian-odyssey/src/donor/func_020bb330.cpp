/* compiler: 2.0/sp1p5 -O4,p -ipa file -inline on,noauto */
/* _ZN6Random4TickEv from https://github.com/CacaBueno64/ie3ogres src/random.cpp (license: none), reused by
 * tools/donor_match.py */
extern "C" {
typedef unsigned long u32;
}
namespace Random {
    extern u32 RandA(u32 max);
    extern u32 RandB(u32 max);
    extern void Tick(void);
} // namespace Random
namespace Random {
    u32 RandA(u32 max);
    u32 RandB(u32 max);
    void Tick(void) {
        RandA(1);
        RandB(1);
    }
} // namespace Random
