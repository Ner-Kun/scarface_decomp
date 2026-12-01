// verify: python portal/verify.py reports/to_submit/pc_00479640.cpp --va 0x00479640 --bin pc --match 'sub_00479640' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00479640
// unit: same source as xb 0x0005E2E0 (sub_0005E2E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00479640 (0x0005E2E0, 101 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00479640
{
public:
    int sub_00479640();
    char m_pad00[0x44];
    int m_Field44; // +0x44
    int m_Field48; // +0x48
};

int Class_00479640::sub_00479640()
{
    int r_eax, r_ebp, r_ebx, r_edi, r_edx, t2;

    r_eax = m_Field48;
    r_eax -= m_Field44;
    r_eax >>= 4;
    if (r_eax > 0) {
        r_ebx = 0;
        r_ebp = r_eax;
        do {
            r_eax = m_Field44;
            r_eax = *(int*)(r_ebx + r_eax);
            r_edx = *(int*)(r_eax + 60);
            r_edi = 0;
            if (r_edx > 0) {
                r_edx = 0;
                do {
                    *(float*)(r_edx + *(int*)(r_eax + 56) + 4) = 0.0f;
                    *(float*)(r_edx + *(int*)(r_eax + 56) + 8) = 0.0f;
                    *(unsigned char*)(r_edx + *(int*)(r_eax + 56) + 13) |= 1;
                    t2 = *(int*)(r_eax + 60);
                    r_edi += 1;
                    r_edx += 16;
                } while (r_edi < t2);
            }
            r_ebx += 16;
            r_ebp -= 1;
        } while (r_ebp);
    }
    return r_eax;
}
