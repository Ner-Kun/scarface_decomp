// verify: python portal/verify.py reports/to_submit/pc_005C4580.cpp --va 0x005C4580 --bin pc --match 'vfunc_01@GenericMenuClient@@|vfunc_01@GenericMenuClient@'
// bin: pc
// va: 0x005C4580
// what: Calls virtual slot 0 on the embedded member object at +0x14.
// how: twin
// unit: byte twin of xb 0x00197070 (GenericMenuClient::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Embedded_005C4580
{
    virtual void vfunc_00();
    void Call() { vfunc_00(); }
};

class GenericMenuClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    char m_pad04[0x10];
    Embedded_005C4580 m_Field14; // +0x14
};

void GenericMenuClient::vfunc_01()
{
    m_Field14.Call();
}
