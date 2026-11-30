// verify: python portal/verify.py reports/to_submit/pc_004E1220.cpp --va 0x004E1220 --bin pc --match 'sub_004E1220'
// bin: pc
// va: 0x004E1220
// unit: byte twin of xb 0x000BCAF0 (sub_000BCAF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E1220 (0x000BCAF0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_004E5DD0();
};

class Class_004E1220
{
public:
    float sub_004E1220();
    char m_pad00[0x8];
    Field08* m_Field08; // +0x08
};

float Class_004E1220::sub_004E1220()
{
    return *(float*)m_Field08->sub_004E5DD0();
}
