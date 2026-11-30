// verify: python portal/verify.py reports/to_submit/pc_004CDA10.cpp --va 0x004CDA10 --bin pc --match 'sub_004CDA10'
// bin: pc
// va: 0x004CDA10
// unit: byte twin of xb 0x000A7F20 (sub_000A7F20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CDA10 (0x000A7F20, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004AC3A0(int);
    int sub_004CCE60(int, int);
};

extern "C" void __stdcall sub_004AC950(int);

class Class_004CDA10
{
public:
    int sub_004CDA10(int a1, int a2);
    char m_pad00[0x2C];
    int m_Field2C; // +0x2C
    int m_Field30; // +0x30
    int m_Field34; // +0x34
};

int Class_004CDA10::sub_004CDA10(int a1, int a2)
{
    int r_eax, r_ecx;

    r_ecx = (int)this;
    r_eax = a1;
    sub_004AC950(a1);
    r_eax = m_Field30;
    r_ecx = a2;
    if (r_eax) {
        r_eax = ((Object*)r_ecx)->sub_004CCE60(r_eax, 1);
        m_Field2C = r_eax;
        return r_eax;
    }
    r_eax = *(int*)(r_ecx + 4);
    if (r_eax) {
        r_ecx = (int)(&m_Field34);
        r_eax = ((Object*)r_ecx)->sub_004AC3A0(r_eax);
    }
    return r_eax;
}
