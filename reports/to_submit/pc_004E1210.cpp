// verify: python portal/verify.py reports/to_submit/pc_004E1210.cpp --va 0x004E1210 --bin pc --match 'sub_004E1210'
// bin: pc
// va: 0x004E1210
// unit: byte twin of xb 0x000BCAE0 (sub_000BCAE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E1210 (0x000BCAE0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_004C6B90();
};

class Class_004E1210
{
public:
    float sub_004E1210();
    char m_pad00[0x8];
    Field08* m_Field08; // +0x08
};

float Class_004E1210::sub_004E1210()
{
    return *(float*)(m_Field08->sub_004C6B90() + 572);
}
