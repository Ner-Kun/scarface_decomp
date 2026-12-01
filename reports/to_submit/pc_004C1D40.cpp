// verify: python portal/verify.py reports/to_submit/pc_004C1D40.cpp --va 0x004C1D40 --bin pc --match 'sub_004C1D40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C1D40
// unit: same source as xb 0x0009B360 (sub_0009B360): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C1D40 (0x0009B360, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004D9290(int, int);

class Class_004C1D40
{
public:
    int sub_004C1D40();
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

int Class_004C1D40::sub_004C1D40()
{
    int r_eax;

    r_eax = m_Field04;
    if (!*(bool*)(r_eax + 48)) {
        r_eax = sub_004D9290(r_eax, 0);
    }
    return r_eax;
}
