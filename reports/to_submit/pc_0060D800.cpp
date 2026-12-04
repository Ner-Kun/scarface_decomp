// verify: python portal/verify.py reports/to_submit/pc_0060D800.cpp --va 0x0060D800 --bin pc --match 'FloatSigned'
// bin: pc
// va: 0x0060D800
// what: Random float in -1..1: like Float, then copies the random top bit in as the sign.
// unit: the 2003 unit radmath/radmath/random.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `float __thiscall RadicalMathLibrary::Randomizer::FloatSigned(void)`.

namespace math {
inline unsigned int NextRandom(unsigned int& a, unsigned int& b)
{
    a = 36969 * (a & 0xFFFF) + (a >> 16);
    b = 18000 * (b & 0xFFFF) + (b >> 16);
    return (a << 16) + (b & 0xFFFF);
}

class Randomizer
{
public:
    unsigned int m_Seed[2]; // +0x00, +0x04
    float Float();
    float FloatSigned();
};

float Randomizer::FloatSigned()
{
    unsigned int random = NextRandom(m_Seed[0], m_Seed[1]);
    unsigned int bits = (random & 0x7FFFFF) | 0x3F800000;
    float result = *(float*)&bits - 1.0f;
    *(unsigned int*)&result |= random & 0x80000000;
    return result;
}
}
