// verify: python portal/verify.py reports/to_submit/pc_00401460.cpp --va 0x00401460 --bin pc --match 'sub_00401460'
// bin: pc
// va: 0x00401460
// unit: byte twin of xb 0x000CA300 (sub_000CA300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401460 (0x000CA300, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;
extern "C" int __cdecl sub_00401330(int, int);

class Class_00401460
{
public:
    int sub_00401460(int a1, int a2);
    int m_Field00; // +0x00
};

int Class_00401460::sub_00401460(int a1, int a2)
{
    int t2, t3;

    t2 = *(int*)(DAT_0080AC04 + 44);
    t3 = sub_00401330(a1, a2);
    m_Field00 = t3 + t2;
    return t3 + t2;
}
