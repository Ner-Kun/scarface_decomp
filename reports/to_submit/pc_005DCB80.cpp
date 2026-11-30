// verify: python portal/verify.py reports/to_submit/pc_005DCB80.cpp --va 0x005DCB80 --bin pc --match 'sub_005DCB80'
// bin: pc
// va: 0x005DCB80
// unit: byte twin of xb 0x001C5BB0 (sub_001C5BB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005DCB80 (0x001C5BB0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005DCB80
{
public:
    int sub_005DCB80();
    char m_pad00[0x4C];
    int m_Field4C; // +0x4C
};

int Class_005DCB80::sub_005DCB80()
{
    int t1;

    t1 = m_Field4C;
    if (m_Field4C) {
        return (*(int*)(t1 + 32) << 13) >> 13;
    }
    return 0;
}
