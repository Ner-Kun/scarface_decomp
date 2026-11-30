// verify: python portal/verify.py reports/to_submit/pc_00518680.cpp --va 0x00518680 --bin pc --match 'sub_00518680'
// bin: pc
// va: 0x00518680
// unit: byte twin of xb 0x0010F3B0 (sub_0010F3B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00518680 (0x0010F3B0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00518220(void);

class Class_00518680
{
public:
    int sub_00518680(int a1, int a2, int a3);
    char m_pad00[0x5C];
    int m_Field5C; // +0x5C
};

int Class_00518680::sub_00518680(int a1, int a2, int a3)
{
    int t2;

    sub_00518220();
    t2 = m_Field5C;
    *(int*)(m_Field5C + 52) = a1;
    *(int*)(t2 + 56) = a2;
    *(int*)(t2 + 48) = a3;
    return t2;
}
