// verify: python portal/verify.py reports/to_submit/pc_006A8120.cpp --va 0x006A8120 --bin pc --match 'sub_006A8120' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006A8120
// unit: same source as xb 0x00295A40 (sub_00295A40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002522C0 (Proto 0x002522C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006A8120 (Proto 0x00295A40, 94 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006604D0(int);
};

extern "C" void __cdecl sub_006896A0(void);

class Class_006A8120
{
public:
    int sub_006A8120();
    char m_pad00[0x18];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    char m_pad20[0x40];
    int m_Field60; // +0x60
    char m_pad64[0xBC];
    int m_Field120; // +0x120
};

int Class_006A8120::sub_006A8120()
{
    int r_eax, r_ebx, r_ecx;

    r_ecx = (int)this;
    sub_006896A0();
    r_ebx = 0;
    r_ecx = (int)(&m_Field120);
    m_Field18 = 0x41700000;
    m_Field1C = 0x40000000;
    ((Object*)r_ecx)->sub_006604D0(0);
    r_ecx = (int)(&m_Field120);
    ((Object*)r_ecx)->sub_006604D0(0);
    r_eax = (int)(&m_Field60);
    r_ecx = 16;
    do {
        *(int*)(r_eax + -64) = r_ebx;
        *(int*)r_eax = 0x3F800000;
        *(int*)(r_eax + 64) = r_ebx;
        *(int*)(r_eax + 128) = r_ebx;
        r_eax += 4;
        r_ecx -= 1;
    } while (r_ecx);
    r_eax = (int)this;
    return r_eax;
}
