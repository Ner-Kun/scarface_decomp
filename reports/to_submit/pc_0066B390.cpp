// verify: python portal/verify.py reports/to_submit/pc_0066B390.cpp --va 0x0066B390 --bin pc --match 'sub_0066B390' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0066B390
// unit: same source as xb 0x00274750 (sub_00274750): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002262F0 (Proto 0x002262F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0066B390 (Proto 0x00274750, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_0073523C[];
extern "C" char DAT_00768F90[];

class Class_0066B390
{
public:
    void sub_0066B390();
    int m_Field00; // +0x00
    char m_pad04[0x14];
    int m_Field18; // +0x18
};

void Class_0066B390::sub_0066B390()
{
    int r_edi, r_esi, t1;

    m_Field00 = (int)DAT_00768F90;
    r_esi = (int)(&m_Field18);
    r_edi = 4;
    do {
        t1 = *(int*)r_esi;
        if (*(int*)r_esi) {
            ((Object*)t1)->vfunc_01();
            *(int*)r_esi = 0;
        }
        r_esi += 4;
        r_edi -= 1;
    } while (r_edi);
    m_Field00 = (int)DAT_0073523C;
}
