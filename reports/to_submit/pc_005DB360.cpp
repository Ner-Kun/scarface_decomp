// verify: python portal/verify.py reports/to_submit/pc_005DB360.cpp --va 0x005DB360 --bin pc --match 'sub_005DB360' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005DB360
// unit: same source as xb 0x001C4BA0 (sub_001C4BA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005DB360 (0x001C4BA0, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005DB360
{
public:
    int sub_005DB360(int a1);
    int m_Field00; // +0x00
};

int Class_005DB360::sub_005DB360(int a1)
{
    return (a1 << 4) + m_Field00;
}
