/* compiler: 2.0/sp1p5 -O4,p -ipa file -inline on,noauto */
/* _ZN7Battles4Save22InitialiseSaveChecksumEPj from https://github.com/LiruJ/Lego-Battles-Decomp
 * src/Battles/Save/SaveHasher.cpp (license: CC0-1.0), reused by tools/donor_match.py */
typedef unsigned int u32;
namespace Battles {
    namespace Save {
        extern void InitialiseSaveChecksum(u32 *dest);
    }
} // namespace Battles
void Battles::Save::InitialiseSaveChecksum(u32 *dest) {
    *dest   = 0U;
    dest[1] = 0XFFFFFFFFU;
    return;
}
