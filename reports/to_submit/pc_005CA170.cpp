// verify: python portal/verify.py reports/to_submit/pc_005CA170.cpp --va 0x005CA170 --bin pc --match 'sub_005CA170' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005CA170
// unit: same source as xb 0x0019C200 (sub_0019C200): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005CA170 (0x0019C200, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00430570(void);

class Class_005CA170
{
public:
    void sub_005CA170();
    int sub_005CAA20();
    char m_pad00[0x78];
    int m_Field78; // +0x78
};

void Class_005CA170::sub_005CA170()
{
    int r_eax;

    r_eax = m_Field78;
    if (r_eax) {
        r_eax = sub_00430570();
        sub_005CAA20();
    }
}
