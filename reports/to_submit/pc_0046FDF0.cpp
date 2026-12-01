// verify: python portal/verify.py reports/to_submit/pc_0046FDF0.cpp --va 0x0046FDF0 --bin pc --match 'sub_0046FDF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046FDF0
// unit: same source as xb 0x000548F0 (sub_000548F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046FDF0 (0x000548F0, 88 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0045F9F0(int);
    void sub_0045FF90(int, int);
};

extern "C" int DAT_008111CC;

class Class_0046FDF0
{
public:
    int sub_0046FDF0();
    int sub_0046FD50();
    char m_pad00[0x84];
    int m_Field84; // +0x84
    int m_Field88; // +0x88
};

int Class_0046FDF0::sub_0046FDF0()
{
    int r_eax;

    r_eax = m_Field84;
    if (r_eax) {
        ((Object*)DAT_008111CC)->sub_0045FF90(r_eax, m_Field88);
        r_eax = m_Field88;
        if (!r_eax) {
            r_eax = *(int*)(m_Field84 + 8);
            ((Object*)DAT_008111CC)->sub_0045F9F0(r_eax);
        }
        r_eax = m_Field88;
        if (r_eax) {
            if (r_eax != 1) goto L_56;
        }
        return sub_0046FD50();
    }
L_56:
    return r_eax;
}
