// verify: python portal/verify.py reports/to_submit/pc_00401E10.cpp --va 0x00401E10 --bin pc --match 'sub_00401E10'
// bin: pc
// va: 0x00401E10
// unit: byte twin of xb 0x000CF4B0 (sub_000CF4B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401E10 (0x000CF4B0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00420760(int, int);

class Class_00401E10
{
public:
    int sub_00401E10(int a1);
    char m_pad00[0xBC];
    int m_FieldBC; // +0xBC
};

int Class_00401E10::sub_00401E10(int a1)
{
    int r_eax;

    r_eax = m_FieldBC;
    if (r_eax) {
        r_eax = sub_00420760(r_eax, a1);
    }
    return r_eax;
}
