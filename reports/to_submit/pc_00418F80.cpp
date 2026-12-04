// verify: python portal/verify.py reports/to_submit/pc_00418F80.cpp --va 0x00418F80 --bin pc --match 'Float@Randomizer'
// bin: pc
// va: 0x00418F80
// what: Random float in 0..1: steps the two multiply-with-carry seeds (36969, 18000) and puts 23 random bits into the mantissa of 1.0.
// unit: the 2003 unit radmath/radmath/random.cpp; /G6 (the seeds go through a reference pair, so cl reloads them)
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `float __thiscall RadicalMathLibrary::Randomizer::Float(void)`.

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

float Randomizer::Float()
{
    unsigned int bits = (NextRandom(m_Seed[0], m_Seed[1]) & 0x7FFFFF) | 0x3F800000;
    return *(float*)&bits - 1.0f;
}
}
