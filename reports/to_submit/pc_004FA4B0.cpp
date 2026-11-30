// verify: python portal/verify.py reports/to_submit/pc_004FA4B0.cpp --va 0x004FA4B0 --bin pc --match 'sub_004FA4B0'
// bin: pc
// va: 0x004FA4B0
// unit: byte twin of xb 0x000F1750 (sub_000F1750): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FA4B0 (0x000F1750, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class Class_004FA4B0
{
public:
    int sub_004FA4B0(int a1);
    char m_pad00[0x52C];
    int m_Field52C; // +0x52C
};

int Class_004FA4B0::sub_004FA4B0(int a1)
{
    int t1;

    t1 = DAT_0080AC04;
    m_Field52C = *(int*)(DAT_0080AC04 + 44) + a1;
    return t1;
}
