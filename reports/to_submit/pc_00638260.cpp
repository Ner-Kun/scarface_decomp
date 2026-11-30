// verify: python portal/verify.py reports/to_submit/pc_00638260.cpp --va 0x00638260 --bin pc --match 'sub_00638260'
// bin: pc
// va: 0x00638260
// unit: byte twin of xb 0x00218F90 (sub_00218F90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00638260 (0x00218F90, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00638260
{
public:
    void sub_00638260(int a1);
    char m_pad00[0xCC];
    int m_FieldCC; // +0xCC
    int m_FieldD0; // +0xD0
};

void Class_00638260::sub_00638260(int a1)
{
    int r_eax;

    r_eax = a1;
    m_FieldCC = a1;
    if (a1) {
        r_eax = *(int*)(r_eax + 16);
        m_FieldD0 = r_eax;
        return;
    }
    m_FieldD0 = 0;
}
