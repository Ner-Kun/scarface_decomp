// verify: python portal/verify.py reports/to_submit/pc_00644230.cpp --va 0x00644230 --bin pc --match 'sub_00644230@Class_00644230'
// bin: pc
// va: 0x00644230
// what: Constructor: runs the base constructor (0x23AD30), sets the vtable and clears the four values at +0x28 to +0x34.
// how: twin
// unit: byte twin of xb 0x0023B460 (xb_0023B460): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_0076648C[];   // this class's vtable

// Four values cleared together (a member with its own inline set-up).
struct Block_00644230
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

class Class_00644230
{
public:
    Class_00644230* sub_00644230();
    void sub_00645820();         // the base class constructor
    int m_Field00;               // +0x00
    char m_pad04[0x24];
    Block_00644230 m_Field28;    // +0x28
};

Class_00644230* Class_00644230::sub_00644230()
{
    sub_00645820();
    m_Field00 = (int)DAT_0076648C;
    m_Field28.Clear();
    return this;
}
