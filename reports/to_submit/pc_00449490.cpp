// verify: python portal/verify.py reports/to_submit/pc_00449490.cpp --va 0x00449490 --bin pc --match 'sub_00449490' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00449490
// unit: byte twin of xb 0x0002F9C0 (sub_0002F9C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00449490 (0x0002F9C0, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00449490
{
public:
    int sub_00449490(int a1);
    unsigned short m_Field00; // +0x00
    char m_pad02[0x2];
    int m_Field04; // +0x04
};

int Class_00449490::sub_00449490(int a1)
{
    if (m_Field04 == *(int*)(a1 + 4)) {
        if (m_Field00 != *(unsigned short*)a1) goto L_1C;
        return 1;
    }
L_1C:
    return 0;
}
