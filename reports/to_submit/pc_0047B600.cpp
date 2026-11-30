// verify: python portal/verify.py reports/to_submit/pc_0047B600.cpp --va 0x0047B600 --bin pc --match 'sub_0047B600'
// bin: pc
// va: 0x0047B600
// unit: same source as xb 0x00060410 (sub_00060410): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0047B600 (0x00060410, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0047B600
{
public:
    int sub_0047B600(float a1);
    char m_pad00[0x84];
    int m_Field84; // +0x84
};

int Class_0047B600::sub_0047B600(float a1)
{
    int r_eax;

    r_eax = m_Field84;
    if (r_eax) {
        r_eax = *(int*)(r_eax + 68);
        r_eax = *(int*)r_eax;
        if (!r_eax) goto L_21;
        *(float*)(r_eax + 3720) = a1;
    }
L_21:
    return r_eax;
}
