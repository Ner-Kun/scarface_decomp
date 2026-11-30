// verify: python portal/verify.py reports/to_submit/pc_004A8B00.cpp --va 0x004A8B00 --bin pc --match 'sub_004A8B00'
// bin: pc
// va: 0x004A8B00
// unit: byte twin of xb 0x00084400 (sub_00084400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A8B00 (0x00084400, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0043CE70(int);

class Class_004A8B00
{
public:
    int sub_004A8B00();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

int Class_004A8B00::sub_004A8B00()
{
    int r_eax;

    r_eax = m_Field00;
    if (r_eax) {
        r_eax = sub_0043CE70(r_eax);
    }
    m_Field08 = 0;
    m_Field04 = 0;
    m_Field00 = 0;
    return r_eax;
}
