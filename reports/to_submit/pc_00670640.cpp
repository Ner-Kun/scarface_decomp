// verify: python portal/verify.py reports/to_submit/pc_00670640.cpp --va 0x00670640 --bin pc --match 'sub_00670640' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00670640
// unit: same source as xb 0x00288510 (sub_00288510): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00244790 (Proto 0x00244790), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00670640 (Proto 0x00288510, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_0073523C[];
extern "C" char DAT_0076924C[];

class Class_00670640
{
public:
    void sub_00670640();
    int m_Field00; // +0x00
    char m_pad04[0x4];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

void Class_00670640::sub_00670640()
{
    int r_ebx, r_esi, t1, t3;

    r_ebx = 0;
    m_Field00 = (int)DAT_0076924C;
    if (m_Field08 > 0) {
        r_esi = (int)(&m_Field0C);
        do {
            t1 = *(int*)r_esi;
            if (*(int*)r_esi) {
                ((Object*)t1)->vfunc_01();
                *(int*)r_esi = 0;
            }
            t3 = m_Field08;
            r_ebx += 1;
            r_esi += 4;
        } while (r_ebx < t3);
    }
    m_Field00 = (int)DAT_0073523C;
}
