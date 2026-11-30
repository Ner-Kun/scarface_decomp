// verify: python portal/verify.py reports/to_submit/pc_004CD960.cpp --va 0x004CD960 --bin pc --match 'sub_004CD960'
// bin: pc
// va: 0x004CD960
// unit: byte twin of xb 0x000A7E60 (sub_000A7E60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CD960 (0x000A7E60, 58 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field34
{
    int sub_004AC3A0(int);
};

struct Object
{
    int sub_004CCE60(int, int);
};

extern "C" void __cdecl sub_004AC050(void);

class Class_004CD960
{
public:
    int sub_004CD960(int a1);
    char m_pad00[0x2C];
    int m_Field2C; // +0x2C
    int m_Field30; // +0x30
    Field34 m_Field34; // +0x34
};

int Class_004CD960::sub_004CD960(int a1)
{
    int r_eax;

    sub_004AC050();
    r_eax = m_Field30;
    if (r_eax) {
        r_eax = ((Object*)a1)->sub_004CCE60(r_eax, 1);
        m_Field2C = r_eax;
        return r_eax;
    }
    r_eax = a1;
    r_eax = *(int*)(r_eax + 4);
    if (r_eax) {
        r_eax = m_Field34.sub_004AC3A0(r_eax);
    }
    return r_eax;
}
