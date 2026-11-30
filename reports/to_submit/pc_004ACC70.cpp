// verify: python portal/verify.py reports/to_submit/pc_004ACC70.cpp --va 0x004ACC70 --bin pc --match 'sub_004ACC70'
// bin: pc
// va: 0x004ACC70
// unit: byte twin of xb 0x000880E0 (sub_000880E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000880C0 (0x000880C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004ACC70 (0x000880E0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_005E1BB0(int, int);

class Class_004ACC70
{
public:
    int sub_004ACC70(int a1);
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

int Class_004ACC70::sub_004ACC70(int a1)
{
    int r_eax;

    r_eax = m_Field04;
    if (r_eax) {
        r_eax = sub_005E1BB0(r_eax, a1);
    }
    return r_eax;
}
