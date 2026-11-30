// verify: python portal/verify.py reports/to_submit/pc_004ACD30.cpp --va 0x004ACD30 --bin pc --match 'sub_004ACD30'
// bin: pc
// va: 0x004ACD30
// unit: byte twin of xb 0x00088190 (sub_00088190): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004ACD30 (0x00088190, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004ACD30
{
public:
    int sub_004ACD30(int a1);
    char m_pad00[0xC0];
    int m_FieldC0; // +0xC0
};

int Class_004ACD30::sub_004ACD30(int a1)
{
    m_FieldC0 = a1;
    return a1;
}
