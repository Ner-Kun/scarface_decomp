// verify: python portal/verify.py reports/to_submit/pc_004DCD60.cpp --va 0x004DCD60 --bin pc --match 'sub_004DCD60'
// bin: pc
// va: 0x004DCD60
// unit: byte twin of xb 0x000B83C0 (sub_000B83C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DCD60 (0x000B83C0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00420760(int, int);

class Class_004DCD60
{
public:
    int sub_004DCD60(int a1);
    int m_Field00; // +0x00
};

int Class_004DCD60::sub_004DCD60(int a1)
{
    int r_eax;

    r_eax = m_Field00;
    if (r_eax) {
        r_eax = sub_00420760(r_eax, a1);
    }
    return r_eax;
}
