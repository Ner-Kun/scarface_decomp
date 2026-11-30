// verify: python portal/verify.py reports/to_submit/pc_004D04A0.cpp --va 0x004D04A0 --bin pc --match 'sub_004D04A0'
// bin: pc
// va: 0x004D04A0
// unit: byte twin of xb 0x000AAE00 (sub_000AAE00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D04A0 (0x000AAE00, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0043CE00(int);

class Class_004D04A0
{
public:
    Class_004D04A0* sub_004D04A0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_004D04A0* Class_004D04A0::sub_004D04A0()
{
    int r_ecx, t1;

    r_ecx = (int)this;
    t1 = sub_0043CE00(64);
    r_ecx = 0;
    m_Field00 = t1;
    if (t1) {
        m_Field04 = t1;
        m_Field08 = t1 + 64;
        return this;
    }
    m_Field04 = r_ecx;
    m_Field08 = r_ecx;
    return this;
}
