// verify: python portal/verify.py reports/to_submit/xb_00214C40.cpp --va 0x00214C40 --bin xb --match 'sub_00214C40@Class_00214C40'
// bin: xb
// va: 0x00214C40
// what: Constructor: runs the base constructor (0x21A560) with its two arguments, sets the vtable, clears four flags at +0xEC and sets +0xC8 to 2.
// unit: twin of 0x0015D4C0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003CFBCC[];   // this class's vtable

// Four flags cleared together (a member with its own inline set-up).
struct Flags_00214C40
{
    void Clear()
    {
        m_Field00 = false;
        m_Field01 = false;
        m_Field02 = false;
        m_Field03 = false;
    }
    bool m_Field00;
    bool m_Field01;
    bool m_Field02;
    bool m_Field03;
};

class Class_00214C40
{
public:
    Class_00214C40* sub_00214C40(int a1, int a2);
    void sub_0021A560(int a1, int a2);   // the base class constructor
    int m_Field00;               // +0x00
    char m_pad04[0xC4];
    int m_FieldC8;               // +0xC8
    char m_padCC[0x20];
    Flags_00214C40 m_FieldEC;    // +0xEC
};

Class_00214C40* Class_00214C40::sub_00214C40(int a1, int a2)
{
    sub_0021A560(a1, a2);
    m_Field00 = (int)DAT_003CFBCC;
    m_FieldEC.Clear();
    m_FieldC8 = 2;
    return this;
}
