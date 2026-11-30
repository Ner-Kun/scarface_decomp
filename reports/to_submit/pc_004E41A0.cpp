// verify: python portal/verify.py reports/to_submit/pc_004E41A0.cpp --va 0x004E41A0 --bin pc --match 'sub_004E41A0'
// bin: pc
// va: 0x004E41A0
// unit: byte twin of xb 0x000C02A0 (sub_000C02A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E41A0 (0x000C02A0, 85 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0043CE70(int);

class Class_004E41A0
{
public:
    void sub_004E41A0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    char m_pad0C[0x18];
    int m_Field24; // +0x24
};

void Class_004E41A0::sub_004E41A0()
{
    int r_eax;

    r_eax = 0;
    if (m_Field00 > 0) {
        r_eax = m_Field24;
        if (r_eax) {
            sub_0043CE70(r_eax);
            m_Field24 = 0;
        }
        r_eax = m_Field04;
        if (r_eax) {
            sub_0043CE70(r_eax);
            m_Field04 = 0;
        }
        r_eax = m_Field08;
        if (r_eax) {
            r_eax = sub_0043CE70(r_eax);
            m_Field08 = 0;
        }
        m_Field00 = 0;
    }
    return;
}
