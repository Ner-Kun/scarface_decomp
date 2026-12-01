// verify: python portal/verify.py reports/to_submit/pc_00529150.cpp --va 0x00529150 --bin pc --match 'sub_00529150' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00529150
// unit: same source as xb 0x0011DE00 (sub_0011DE00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00102C30 (Proto 0x00102C30), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00529150 (Proto 0x0011DE00, 71 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0050F420(int);
};

extern "C" char DAT_0072FC64[];
extern "C" char DAT_0073E800[];
extern "C" char DAT_007424DC[];

class Class_00529150
{
public:
    Class_00529150* sub_00529150(int a1, int a2, int a3);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

Class_00529150* Class_00529150::sub_00529150(int a1, int a2, int a3)
{
    int r_ecx, r_edx;
    bool t2;

    r_ecx = (int)this;
    r_ecx = a2;
    m_Field00 = (int)DAT_0073E800;
    ((Object*)r_ecx)->sub_0050F420((int)this);
    r_ecx = a1;
    m_Field04 = 0;
    m_Field08 = a3;
    m_Field00 = (int)DAT_007424DC;
    r_edx = (int)(&m_Field0C);
    if (!a1) {
        r_ecx = (int)DAT_0072FC64;
    }
    do {
        t2 = *(bool*)r_ecx;
        r_ecx += 1;
        *(bool*)r_edx = t2;
        r_edx += 1;
    } while (t2);
    return this;
}
