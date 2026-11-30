// verify: python portal/verify.py reports/to_submit/pc_004A62D0.cpp --va 0x004A62D0 --bin pc --match 'sub_004A62D0'
// bin: pc
// va: 0x004A62D0
// unit: byte twin of xb 0x00082340 (sub_00082340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A62D0 (0x00082340, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073B1A0[];
extern "C" int DAT_0081CD94;

class Class_004A62D0
{
public:
    Class_004A62D0* sub_004A62D0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    bool m_Field1C; // +0x1C
    bool m_Field1D; // +0x1D
};

Class_004A62D0* Class_004A62D0::sub_004A62D0()
{
    int t1;

    m_Field04 = 0;
    m_Field00 = (int)DAT_0073B1A0;
    m_Field08 = 0;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field14 = 0;
    m_Field18 = 0;
    m_Field1C = false;
    m_Field1D = false;
    m_Field04 = DAT_0081CD94;
    DAT_0081CD94 = (int)this;
    t1 = m_Field04;
    if (m_Field04) {
        *(int*)(t1 + 8) = (int)this;
    }
    return this;
}
