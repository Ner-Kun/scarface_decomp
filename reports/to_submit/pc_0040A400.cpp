// verify: python portal/verify.py reports/to_submit/pc_0040A400.cpp --va 0x0040A400 --bin pc --match 'sub_0040A400'
// bin: pc
// va: 0x0040A400
// unit: byte twin of xb 0x000D7F60 (sub_000D7F60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000C6420 (Proto 0x000C6420), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0040A400 (Proto 0x000D7F60, 67 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" void __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_006DC430(int, int);

class Class_0040A400
{
public:
    void sub_0040A400();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

void Class_0040A400::sub_0040A400()
{
    int r_edi, t1, t3;

    t1 = m_Field04;
    if (m_Field04) {
        ((Object*)t1)->vfunc_01();
        m_Field04 = 0;
    }
    r_edi = m_Field00;
    if (r_edi) {
        t3 = *(int*)r_edi;
        *(int*)(r_edi + 4) = *(int*)r_edi;
        if (*(int*)r_edi) {
            sub_006DC430(1, t3);
        }
        sub_0043CE70(r_edi);
    }
    m_Field00 = 0;
}
