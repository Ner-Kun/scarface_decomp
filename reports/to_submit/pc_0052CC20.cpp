// verify: python portal/verify.py reports/to_submit/pc_0052CC20.cpp --va 0x0052CC20 --bin pc --match 'vfunc_05@AIActionPlayAnimAbstract@@|vfunc_05@AIActionPlayAnimAbstract@'
// bin: pc
// va: 0x0052CC20
// unit: byte twin of xb 0x00120B40 (AIActionPlayAnimAbstract::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionPlayAnimAbstract::vfunc_06 (Proto 0x001055A0), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionPlayAnimAbstract::vfunc_05 (Proto 0x00120B40, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_00572250();
};

extern "C" int DAT_007CF5B8;
extern "C" bool __cdecl sub_00401260(void);

class AIActionPlayAnimAbstract
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
};

int AIActionPlayAnimAbstract::vfunc_05()
{
    if (sub_00401260()) {
        if (m_Field08->sub_00572250() != DAT_007CF5B8) goto L_23;
        return 1;
    }
L_23:
    return 0;
}
