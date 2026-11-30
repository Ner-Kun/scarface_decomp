// verify: python portal/verify.py reports/to_submit/pc_00433F70.cpp --va 0x00433F70 --bin pc --match 'sub_00433F70'
// bin: pc
// va: 0x00433F70
// unit: byte twin of xb 0x00020D50 (sub_00020D50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00433F70 (0x00020D50, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00420750(int);
extern "C" void __cdecl sub_00420760(int, int);

class Class_00433F70
{
public:
    int sub_00433F70();
    char m_pad00[0x3];
    bool m_Field03; // +0x03
    char m_pad04[0x44];
    int m_Field48; // +0x48
};

int Class_00433F70::sub_00433F70()
{
    int r_eax;

    r_eax = m_Field48;
    if (r_eax) {
        sub_00420760(r_eax, 0);
    }
    r_eax = m_Field48;
    if (r_eax) {
        r_eax = sub_00420750(r_eax);
        m_Field48 = 0;
    }
    m_Field03 = false;
    return r_eax;
}
