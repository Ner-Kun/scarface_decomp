// verify: python portal/verify.py reports/to_submit/pc_004018E0.cpp --va 0x004018E0 --bin pc --match '??HradSoundVector'
// bin: pc
// va: 0x004018E0
// what: Sound vector: returns the sum of this vector and another.
// unit: the 2003 unit radmusic/src/radmusic/sequence/sequence_player.cpp; same text under both PC rows
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `radSoundVector const __thiscall radSoundVector::operator+(radSoundVector const &) const`.

class radSoundVector
{
public:
    float x;
    float y;
    float z;
    radSoundVector() {}
    radSoundVector(float a, float b, float c) : x(a), y(b), z(c) {}
    const radSoundVector operator+(const radSoundVector& v) const;
    const radSoundVector GetVectorFrom(const radSoundVector& v) const;
    const radSoundVector& operator*=(float s);
};

const radSoundVector radSoundVector::operator+(const radSoundVector& v) const
{
    return radSoundVector(v.x + x, v.y + y, v.z + z);
}
