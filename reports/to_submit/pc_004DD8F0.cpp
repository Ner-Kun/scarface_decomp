// verify: python portal/verify.py reports/to_submit/pc_004DD8F0.cpp --va 0x004DD8F0 --bin pc --match 'sub_004DD8F0'
// bin: pc
// va: 0x004DD8F0
// unit: byte twin of xb 0x000B8DB0 (sub_000B8DB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000B83C0 (0x000B83C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004DD8F0 (0x000B8DB0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004638A0(int, int);

class Class_004DD8F0
{
public:
    int sub_004DD8F0(int a1);
    int m_Field00; // +0x00
};

int Class_004DD8F0::sub_004DD8F0(int a1)
{
    int r_eax;

    r_eax = m_Field00;
    if (r_eax) {
        r_eax = sub_004638A0(r_eax, a1);
    }
    return r_eax;
}
