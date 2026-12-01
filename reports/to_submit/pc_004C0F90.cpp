// verify: python portal/verify.py reports/to_submit/pc_004C0F90.cpp --va 0x004C0F90 --bin pc --match 'sub_004C0F90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C0F90
// unit: same source as xb 0x0009A4D0 (sub_0009A4D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C0F90 (0x0009A4D0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C0F90
{
public:
    int sub_004C0F90(int a1, int a2);
    int m_Field00; // +0x00
};

int Class_004C0F90::sub_004C0F90(int a1, int a2)
{
    int r_eax;

    r_eax = m_Field00;
    if (r_eax < 2) {
        *(int*)((int)this + (r_eax * 4) + 4) = a1;
        r_eax = m_Field00;
        *(int*)((int)this + (r_eax * 4) + 12) = a2;
        r_eax = m_Field00;
        *(bool*)(r_eax + (int)this + 20) = false;
        m_Field00 += 1;
    }
    return r_eax;
}
