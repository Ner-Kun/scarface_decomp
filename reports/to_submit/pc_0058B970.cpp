// verify: python portal/verify.py reports/to_submit/pc_0058B970.cpp --va 0x0058B970 --bin pc --match 'sub_0058B970'
// bin: pc
// va: 0x0058B970
// unit: byte twin of xb 0x0017B8F0 (sub_0017B8F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0058B970 (0x0017B8F0, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00825A78;

class Class_0058B970
{
public:
    int sub_0058B970();
    char m_pad00[0x8];
    int m_Field08; // +0x08
    char m_pad0C[0x1A];
    short m_Field26; // +0x26
};

int Class_0058B970::sub_0058B970()
{
    int r_eax, r_esi, t1;

    r_eax = m_Field08;
    if (r_eax) {
        r_esi = r_eax + 432;
    } else {
        r_esi = 0;
    }
    t1 = DAT_00825A78;
    if (DAT_00825A78) {
        if (r_eax != t1) goto L_26;
        r_eax = m_Field26;
        return r_eax;
    }
L_26:
    r_eax = *(short*)(r_esi + 24);
    return r_eax;
}
