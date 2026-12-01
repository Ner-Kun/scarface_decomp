// verify: python portal/verify.py reports/to_submit/pc_005F2F00.cpp --va 0x005F2F00 --bin pc --match 'sub_005F2F00' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F2F00
// unit: same source as xb 0x001D99D0 (sub_001D99D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005F2F00 (0x001D99D0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005F2F00
{
public:
    int sub_005F2F00();
    char m_pad00[0x94];
    int m_Field94; // +0x94
    char m_pad98[0x4];
    bool m_Field9C; // +0x9C
};

int Class_005F2F00::sub_005F2F00()
{
    if (m_Field9C) {
        if (!(*(unsigned char*)(m_Field94 + 22) & 127)) goto L_1C;
        return 1;
    }
L_1C:
    return 0;
}
