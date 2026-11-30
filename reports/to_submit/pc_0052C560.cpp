// verify: python portal/verify.py reports/to_submit/pc_0052C560.cpp --va 0x0052C560 --bin pc --match 'sub_0052C560@Class_0052C560'
// bin: pc
// va: 0x0052C560
// what: Constructor: runs the base constructor (0x11E180), then stores its bool at +0x08, the vtable and its value at +0x0C.
// how: twin
// unit: byte twin of xb 0x00120940 (xb_00120940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_00742698[];   // this class's vtable

class Class_0052C560
{
public:
    Class_0052C560* sub_0052C560(int a1, bool a2);
    void sub_00529500();         // the base class constructor
    int m_Field00;               // +0x00
    int m_Field04;               // +0x04
    bool m_Field08;              // +0x08
    int m_Field0C;               // +0x0C
};

Class_0052C560* Class_0052C560::sub_0052C560(int a1, bool a2)
{
    sub_00529500();
    m_Field08 = a2;
    m_Field00 = (int)DAT_00742698;
    m_Field0C = a1;
    return this;
}
