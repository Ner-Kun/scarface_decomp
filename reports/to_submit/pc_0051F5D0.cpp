// verify: python portal/verify.py reports/to_submit/pc_0051F5D0.cpp --va 0x0051F5D0 --bin pc --match 'sub_0051F5D0'
// bin: pc
// va: 0x0051F5D0
// unit: byte twin of xb 0x001163B0 (sub_001163B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051F5D0 (0x001163B0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_00404620();
};

class Class_0051F5D0
{
public:
    int sub_0051F5D0();
    char m_pad00[0x5C];
    int m_Field5C; // +0x5C
};

int Class_0051F5D0::sub_0051F5D0()
{
    if (*(int*)(m_Field5C + 428)) {
        if (!((Object*)*(int*)(m_Field5C + 428))->sub_00404620()) goto L_1C;
        return 1;
    }
L_1C:
    return 0;
}
