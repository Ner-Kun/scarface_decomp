// verify: python portal/verify.py reports/to_submit/pc_0057D8F0.cpp --va 0x0057D8F0 --bin pc --match 'sub_0057D8F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0057D8F0
// unit: same source as xb 0x0016F3E0 (sub_0016F3E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0057D8F0 (0x0016F3E0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_0057CCD0(int);

class Class_0057D8F0
{
public:
    void sub_0057D8F0(int a1);
    char m_pad00[0x43C];
    int m_Field43C; // +0x43C
    char m_pad440[0x8];
    bool m_Field448; // +0x448
};

void Class_0057D8F0::sub_0057D8F0(int a1)
{
    if (m_Field43C != a1) {
        m_Field43C = a1;
        if (m_Field448) goto L_25;
        a1 = a1;
        sub_0057CCD0(a1);
        return;
    }
L_25:
    ;
}
