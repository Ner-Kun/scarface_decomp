// verify: python portal/verify.py reports/to_submit/pc_004DCD90.cpp --va 0x004DCD90 --bin pc --match 'sub_004DCD90'
// bin: pc
// va: 0x004DCD90
// unit: byte twin of xb 0x000B83F0 (sub_000B83F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DCD90 (0x000B83F0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00420750(int);

class Class_004DCD90
{
public:
    void sub_004DCD90();
    int m_Field00; // +0x00
    char m_pad04[0x4];
    int m_Field08; // +0x08
    char m_pad0C[0x28];
    bool m_Field34; // +0x34
};

void Class_004DCD90::sub_004DCD90()
{
    int r_eax;

    r_eax = m_Field00;
    if (r_eax) {
        r_eax = sub_00420750(r_eax);
        m_Field00 = 0;
    }
    m_Field08 = 0;
    m_Field34 = false;
}
