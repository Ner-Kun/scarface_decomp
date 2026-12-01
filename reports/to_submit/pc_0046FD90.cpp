// verify: python portal/verify.py reports/to_submit/pc_0046FD90.cpp --va 0x0046FD90 --bin pc --match 'sub_0046FD90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046FD90
// unit: same source as xb 0x00054880 (sub_00054880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046FD90 (0x00054880, 97 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0045FE10(int, int);
    void sub_00460380(int, int, int);
};

extern "C" int DAT_008111CC;
extern "C" int DAT_008113A0;

class Class_0046FD90
{
public:
    int sub_0046FD90();
    int sub_0046FCD0();
    char m_pad00[0x84];
    int m_Field84; // +0x84
    int m_Field88; // +0x88
};

int Class_0046FD90::sub_0046FD90()
{
    int r_eax;

    r_eax = m_Field84;
    if (r_eax) {
        ((Object*)DAT_008111CC)->sub_0045FE10(r_eax, m_Field88);
        r_eax = m_Field88;
        if (!r_eax) {
            r_eax = *(int*)(m_Field84 + 8);
            ((Object*)DAT_008111CC)->sub_00460380(DAT_008113A0, 0, r_eax);
        }
        r_eax = m_Field88;
        if (r_eax) {
            if (r_eax != 1) goto L_5F;
        }
        return sub_0046FCD0();
    }
L_5F:
    return r_eax;
}
