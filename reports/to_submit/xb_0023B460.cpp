// verify: python portal/verify.py reports/to_submit/xb_0023B460.cpp --va 0x0023B460 --bin xb --match 'sub_0023B460@Class_0023B460'
// bin: xb
// va: 0x0023B460
// what: Constructor: runs the base constructor (0x23AD30), sets the vtable and clears the four values at +0x28 to +0x34.
// unit: twin of 0x00260300 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003D3DBC[];   // this class's vtable

// Four values cleared together (a member with its own inline set-up).
struct Block_0023B460
{
    void Clear()
    {
        m_Field00 = 0;
        m_Field04 = 0;
        m_Field08 = 0;
        m_Field0C = 0;
    }
    int m_Field00;
    int m_Field04;
    int m_Field08;
    int m_Field0C;
};

class Class_0023B460
{
public:
    Class_0023B460* sub_0023B460();
    void sub_0023AD30();         // the base class constructor
    int m_Field00;               // +0x00
    char m_pad04[0x24];
    Block_0023B460 m_Field28;    // +0x28
};

Class_0023B460* Class_0023B460::sub_0023B460()
{
    sub_0023AD30();
    m_Field00 = (int)DAT_003D3DBC;
    m_Field28.Clear();
    return this;
}
