// verify: python portal/verify.py reports/to_submit/pc_004F0D90.cpp --va 0x004F0D90 --bin pc --match 'sub_004F0D90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F0D90
// unit: same source as xb 0x0022C8A0 (sub_0022C8A0): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F0D90 (0x0022C8A0, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073D574[];
extern "C" int __cdecl sub_004922D0(int, int, int, int, int);

class Class_004F0D90
{
public:
    void sub_004F0D90(bool a1);
    char m_pad00[0x33];
    bool m_Field33; // +0x33
};

void Class_004F0D90::sub_004F0D90(bool a1)
{
    int r_eax;

    r_eax = a1;
    if (a1) {
        m_Field33 = true;
        return;
    }
    r_eax = m_Field33;
    if ((unsigned char)r_eax) {
        r_eax = sub_004922D0((int)DAT_0073D574, 0, 0, 0, -1);
        m_Field33 = false;
    }
}
