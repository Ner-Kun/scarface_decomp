// verify: python portal/verify.py reports/to_submit/pc_00442DE0.cpp --va 0x00442DE0 --bin pc --match 'sub_00442DE0'
// bin: pc
// va: 0x00442DE0
// unit: byte twin of xb 0x0002A550 (sub_0002A550): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00442DE0 (0x0002A550, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00442DE0
{
public:
    int sub_00442DE0(int a1);
    char m_pad00[0x80];
    int m_Field80; // +0x80
    int m_Field84; // +0x84
    int m_Field88; // +0x88
};

int Class_00442DE0::sub_00442DE0(int a1)
{
    int t1;

    m_Field80 = *(int*)a1;
    m_Field84 = *(int*)(a1 + 4);
    t1 = *(int*)(a1 + 8);
    m_Field88 = *(int*)(a1 + 8);
    return t1;
}
