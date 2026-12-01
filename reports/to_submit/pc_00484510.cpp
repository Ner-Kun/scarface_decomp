// verify: python portal/verify.py reports/to_submit/pc_00484510.cpp --va 0x00484510 --bin pc --match 'sub_00484510' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00484510
// unit: same source as xb 0x000C6700 (sub_000C6700): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484510 (0x000C6700, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field5C
{
    int sub_004835C0(int);
};

class Class_00484510
{
public:
    bool sub_00484510(int a1);
    char m_pad00[0x5C];
    Field5C* m_Field5C; // +0x5C
    char m_pad60[0xC];
    int m_Field6C; // +0x6C
};

bool Class_00484510::sub_00484510(int a1)
{
    if (!m_Field6C) {
        if (m_Field5C->sub_004835C0(a1)) goto L_1D;
        return true;
    }
L_1D:
    return false;
}
