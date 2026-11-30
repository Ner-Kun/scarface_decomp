// verify: python portal/verify.py reports/to_submit/pc_004DCD10.cpp --va 0x004DCD10 --bin pc --match 'sub_004DCD10'
// bin: pc
// va: 0x004DCD10
// unit: byte twin of xb 0x000B8370 (sub_000B8370): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DCD10 (0x000B8370, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00422050(int, int, int);

class Class_004DCD10
{
public:
    int sub_004DCD10(int a1, int a2);
    int m_Field00; // +0x00
};

int Class_004DCD10::sub_004DCD10(int a1, int a2)
{
    int r_eax;

    r_eax = m_Field00;
    if (r_eax) {
        if (a1 < 0) goto L_1D;
        r_eax = sub_00422050(r_eax, a1, a2);
    }
L_1D:
    return r_eax;
}
