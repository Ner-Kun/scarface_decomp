// verify: python portal/verify.py reports/to_submit/pc_00537F00.cpp --va 0x00537F00 --bin pc --match 'sub_00537F00'
// bin: pc
// va: 0x00537F00
// unit: byte twin of xb 0x0012A4A0 (sub_0012A4A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0010E960 (Proto 0x0010E960), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00537F00 (Proto 0x0012A4A0, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_00537F00
{
public:
    void sub_00537F00(int a1, int a2);
    void sub_00537CE0(int, int);
    char m_pad00[0x14];
    int m_Field14; // +0x14
};

void Class_00537F00::sub_00537F00(int a1, int a2)
{
    if (!sub_00443A00(*(int*)(*(int*)(m_Field14 + 32) + (*(unsigned short*)(a2 + 18) * 4)))) {
        sub_00537CE0(a1, a2);
    }
}
