// verify: python portal/verify.py reports/to_submit/pc_006A19E0.cpp --va 0x006A19E0 --bin pc --match 'sub_006A19E0@Class_006A19E0'
// bin: pc
// va: 0x006A19E0
// what: Constructor: runs the base constructor (0x273350), sets the vtable and clears the values at +0x34, +0x38, +0x3C, +0x44 and +0x48.
// how: twin
// unit: byte twin of xb 0x002A7030 (xb_002A7030): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_0076B904[];   // this class's vtable

// Two values cleared together (a member with its own inline set-up).
struct Pair_006A19E0
{
    void Clear()
    {
        m_Field00 = 0;
        m_Field04 = 0;
    }
    int m_Field00;
    int m_Field04;
};

class Class_006A19E0
{
public:
    Class_006A19E0* sub_006A19E0();
    void sub_00669F30();         // the base class constructor
    int m_Field00;               // +0x00
    char m_pad04[0x30];
    int m_Field34;               // +0x34
    Pair_006A19E0 m_Field38;     // +0x38
    int m_Field40;               // +0x40
    Pair_006A19E0 m_Field44;     // +0x44
};

Class_006A19E0* Class_006A19E0::sub_006A19E0()
{
    sub_00669F30();
    m_Field34 = 0;
    m_Field00 = (int)DAT_0076B904;
    m_Field38.Clear();
    m_Field44.Clear();
    return this;
}
