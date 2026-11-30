// verify: python portal/verify.py reports/to_submit/pc_004DCCF0.cpp --va 0x004DCCF0 --bin pc --match 'sub_004DCCF0'
// bin: pc
// va: 0x004DCCF0
// unit: byte twin of xb 0x000B95E0 (sub_000B95E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DCCF0 (0x000B95E0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00420750(int);

class Class_004DCCF0
{
public:
    int sub_004DCCF0();
    int m_Field00; // +0x00
};

int Class_004DCCF0::sub_004DCCF0()
{
    int r_eax;

    r_eax = m_Field00;
    if (r_eax) {
        r_eax = sub_00420750(r_eax);
        m_Field00 = 0;
    }
    return r_eax;
}
