// verify: python portal/verify.py reports/to_submit/pc_004BDBF0.cpp --va 0x004BDBF0 --bin pc --match 'sub_004BDBF0'
// bin: pc
// va: 0x004BDBF0
// unit: byte twin of xb 0x00097140 (sub_00097140): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BDBF0 (0x00097140, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004BDBF0
{
public:
    void sub_004BDBF0(int a1);
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

void Class_004BDBF0::sub_004BDBF0(int a1)
{
    int r_eax, r_edx, r_esi;

    r_eax = 0;
    r_edx = m_Field04;
    r_esi = a1;
    if (a1 != r_edx) {
        r_eax = r_esi + 4;
        if (r_eax != r_edx) {
            r_esi -= r_eax;
            do {
                *(int*)(r_esi + r_eax) = *(int*)r_eax;
                r_eax += 4;
            } while (r_eax != r_edx);
        }
        m_Field04 += -4;
    }
    return;
}
