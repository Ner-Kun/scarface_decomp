// verify: python portal/verify.py reports/to_submit/pc_00572BA0.cpp --va 0x00572BA0 --bin pc --match 'sub_00572BA0'
// bin: pc
// va: 0x00572BA0
// unit: byte twin of xb 0x001645F0 (sub_001645F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572BA0 (0x001645F0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00572BA0
{
public:
    int sub_00572BA0();
    char m_pad00[0x3CC];
    int m_Field3CC; // +0x3CC
};

int Class_00572BA0::sub_00572BA0()
{
    return m_Field3CC;
}
