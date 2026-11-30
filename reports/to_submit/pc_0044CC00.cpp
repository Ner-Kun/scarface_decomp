// verify: python portal/verify.py reports/to_submit/pc_0044CC00.cpp --va 0x0044CC00 --bin pc --match 'vfunc_04@RoadPath@@|vfunc_04@RoadPath@'
// bin: pc
// va: 0x0044CC00
// unit: byte twin of xb 0x000336E0 (RoadPath::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// RoadPath::vfunc_04 (0x000336E0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class RoadPath
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x10];
    unsigned char m_Field14; // +0x14
};

void RoadPath::vfunc_04(int a1)
{
    m_Field14 = 2;
}
