// verify: python portal/verify.py reports/to_submit/pc_005DBF80.cpp --va 0x005DBF80 --bin pc --match 'vfunc_08@GenericMenuClient@@|vfunc_08@GenericMenuClient@'
// bin: pc
// va: 0x005DBF80
// unit: byte twin of xb 0x002235D0 (GenericMenuClient::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as GenericMenuClient::vfunc_08 (Proto 0x0016FC70), which was matched first;
// its addresses and names were swapped for this function's.
// GenericMenuClient::vfunc_08 (Proto 0x002235D0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GenericMenuClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual int vfunc_08(int a1);
    int m_Field04; // +0x04
};

int GenericMenuClient::vfunc_08(int a1)
{
    return *(int*)(m_Field04 + (a1 * 4));
}
