// verify: python portal/verify.py reports/to_submit/pc_0048A580.cpp --va 0x0048A580 --bin pc --match 'sub_0048A580'
// bin: pc
// va: 0x0048A580
// unit: byte twin of xb 0x00069060 (sub_00069060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0048A580 (0x00069060, 84 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_0048A4B0(int);

class Class_0048A580
{
public:
    Class_0048A580* sub_0048A580();
    void sub_0048A510(int);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    char m_pad08[0x2050];
    bool m_Field2058; // +0x2058
    char m_pad2059[0x3FF];
    int m_Field2458; // +0x2458
    int m_Field245C; // +0x245C
    char m_pad2460[0x4];
    int m_Field2464; // +0x2464
    int m_Field2468; // +0x2468
    int m_Field246C; // +0x246C
    int m_Field2470; // +0x2470
    char m_pad2474[0x4];
    int m_Field2478; // +0x2478
};

Class_0048A580* Class_0048A580::sub_0048A580()
{
    m_Field04 = 0;
    m_Field00 = 0;
    m_Field2478 = 0;
    m_Field245C = 0;
    m_Field2464 = 0;
    m_Field2468 = 0;
    m_Field246C = 0;
    m_Field2470 = 0;
    m_Field2058 = false;
    m_Field2458 = 0;
    sub_0048A4B0(8092);
    sub_0048A510(2048);
    return this;
}
