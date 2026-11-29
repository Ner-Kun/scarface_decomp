// verify: python portal/verify.py reports/to_submit/xb_000CFF00.cpp --va 0x000CFF00 --bin xb --match 'sub_000CFF00@Class_000CFF00'
// bin: xb
// va: 0x000CFF00
// what: Copies the three-number value at +0x90 to +0x1A4.
// unit: twin of 0x00012420 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// Three numbers with a hand-written copy, one member at a time.
struct Vector_000CFF00
{
    Vector_000CFF00& operator=(const Vector_000CFF00& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
    float x;
    float y;
    float z;
};

class Class_000CFF00
{
public:
    void sub_000CFF00();
    char m_pad00[0x90];
    Vector_000CFF00 m_Field90;   // +0x90
    char m_pad9C[0x108];
    Vector_000CFF00 m_Field1A4;  // +0x1A4
};

void Class_000CFF00::sub_000CFF00()
{
    m_Field1A4 = m_Field90;
}
