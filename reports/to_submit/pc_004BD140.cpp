// verify: python portal/verify.py reports/to_submit/pc_004BD140.cpp --va 0x004BD140 --bin pc --match 'sub_004BD140'
// bin: pc
// va: 0x004BD140
// unit: byte twin of xb 0x00096830 (sub_00096830): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BD140 (0x00096830, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004BD140
{
public:
    int sub_004BD140();
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

int Class_004BD140::sub_004BD140()
{
    int r_eax;

    r_eax = m_Field04;
    if (r_eax) {
        r_eax = ((int (__cdecl*)(int, int, int))r_eax)((int)this, 0, 1);
    }
    return r_eax;
}
