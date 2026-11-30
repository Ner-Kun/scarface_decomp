// verify: python portal/verify.py reports/to_submit/pc_00633C50.cpp --va 0x00633C50 --bin pc --match 'sub_00633C50@Class_00633C50'
// bin: pc
// va: 0x00633C50
// what: Constructor: runs the base constructor (0x21A560) with its two arguments, sets the vtable, clears four flags at +0xEC and sets +0xC8 to 2.
// how: twin
// unit: byte twin of xb 0x00214C40 (xb_00214C40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_00763ECC[];   // this class's vtable

// Four flags cleared together (a member with its own inline set-up).
struct Flags_00633C50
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

class Class_00633C50
{
public:
    Class_00633C50* sub_00633C50(int a1, int a2);
    void sub_006397D0(int a1, int a2);   // the base class constructor
    int m_Field00;               // +0x00
    char m_pad04[0xC4];
    int m_FieldC8;               // +0xC8
    char m_padCC[0x20];
    Flags_00633C50 m_FieldEC;    // +0xEC
};

Class_00633C50* Class_00633C50::sub_00633C50(int a1, int a2)
{
    sub_006397D0(a1, a2);
    m_Field00 = (int)DAT_00763ECC;
    m_FieldEC.Clear();
    m_FieldC8 = 2;
    return this;
}
