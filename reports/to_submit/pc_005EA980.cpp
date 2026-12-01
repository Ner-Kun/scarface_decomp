// verify: python portal/verify.py reports/to_submit/pc_005EA980.cpp --va 0x005EA980 --bin pc --match 'sub_005EA980' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005EA980
// unit: same source as xb 0x001D1D30 (sub_001D1D30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0019A280 (Proto 0x0019A280), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005EA980 (Proto 0x001D1D30, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00630A60();
};

extern "C" int __cdecl sub_005EA010(int);

class Class_005EA980
{
public:
    int sub_005EA980();
    char m_pad00[0x20];
    int m_Field20; // +0x20
    char m_pad24[0x4];
    int m_Field28; // +0x28
};

int Class_005EA980::sub_005EA980()
{
    int t1, t2;

    t1 = m_Field20;
    if (m_Field20) {
        if (m_Field28) goto L_28;
        t2 = sub_005EA010(t1);
        m_Field28 = t2;
        if (!t2) goto L_28;
        ((Object*)t2)->sub_00630A60();
    }
L_28:
    return m_Field28;
}
