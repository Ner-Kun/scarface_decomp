// verify: python portal/verify.py reports/to_submit/pc_004835E0.cpp --va 0x004835E0 --bin pc --match 'sub_004835E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004835E0
// unit: same source as xb 0x000C5920 (sub_000C5920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004835E0 (0x000C5920, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004835E0
{
public:
    int sub_004835E0(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

int Class_004835E0::sub_004835E0(int a1)
{
    return *(int*)((a1 * 112) + m_Field08 + 16);
}
