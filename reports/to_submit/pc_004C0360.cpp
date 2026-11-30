// verify: python portal/verify.py reports/to_submit/pc_004C0360.cpp --va 0x004C0360 --bin pc --match 'sub_004C0360'
// bin: pc
// va: 0x004C0360
// unit: byte twin of xb 0x00099940 (sub_00099940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C0360 (0x00099940, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_0047C950(int);

class Class_004C0360
{
public:
    void sub_004C0360(int a1);
    char m_pad00[0xC];
    unsigned short m_Field0C; // +0x0C
};

void Class_004C0360::sub_004C0360(int a1)
{
    sub_0047C950(a1);
    m_Field0C = 0;
}
