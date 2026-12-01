// verify: python portal/verify.py reports/to_submit/pc_00435EA0.cpp --va 0x00435EA0 --bin pc --match 'sub_00435EA0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00435EA0
// unit: same source as xb 0x000C51B0 (sub_000C51B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00435EA0 (0x000C51B0, 93 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_004DCD60(int);
    void sub_004DE420(int);
};

extern "C" void __cdecl sub_004623D0(int, int);
extern "C" void __cdecl sub_00462440(int);
extern "C" void __cdecl sub_004624B0(int, int, int);

class Class_00435EA0
{
public:
    void sub_00435EA0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    Field08 m_Field08; // +0x08
    char m_pad09[0x7];
    bool m_Field10; // +0x10
};

void Class_00435EA0::sub_00435EA0(int a1)
{
    int r_eax, r_ebx;

    r_eax = 0;
    if (m_Field00) {
        r_eax = m_Field10;
        if ((unsigned char)r_eax) goto L_59;
        r_eax = m_Field04;
        r_ebx = a1;
        if (r_eax) {
            sub_00462440(r_eax);
            r_eax = m_Field04;
            sub_004624B0(r_eax, 1, 0x3F800000);
            sub_004623D0(m_Field04, a1);
        }
        m_Field08.sub_004DE420(r_ebx);
        r_eax = m_Field08.sub_004DCD60(1);
        m_Field10 = true;
    }
L_59:
    return;
}
