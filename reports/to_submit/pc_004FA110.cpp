// verify: python portal/verify.py reports/to_submit/pc_004FA110.cpp --va 0x004FA110 --bin pc --match 'sub_004FA110'
// bin: pc
// va: 0x004FA110
// unit: byte twin of xb 0x000F13C0 (sub_000F13C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FA110 (0x000F13C0, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004FA110
{
public:
    int sub_004FA110();
    char m_pad00[0xF4];
    int m_FieldF4; // +0xF4
    int m_FieldF8; // +0xF8
    char m_padFC[0x476];
    bool m_Field572; // +0x572
};

int Class_004FA110::sub_004FA110()
{
    int r_eax;

    r_eax = m_FieldF4;
    if (r_eax) {
        r_eax = ((int (__cdecl*)(int))r_eax)(m_FieldF8);
        m_FieldF4 = 0;
        m_FieldF8 = 0;
        m_Field572 = true;
    }
    return r_eax;
}
