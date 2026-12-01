// verify: python portal/verify.py reports/to_submit/pc_00444520.cpp --va 0x00444520 --bin pc --match 'sub_00444520' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00444520
// unit: same source as xb 0x0002B750 (sub_0002B750): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00444520 (0x0002B750, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00444200(void);

class Class_00444520
{
public:
    void sub_00444520(int a1);
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0xE];
    unsigned char m_Field1E; // +0x1E
};

void Class_00444520::sub_00444520(int a1)
{
    m_Field0C = a1;
    if (m_Field1E & 2) {
        sub_00444200();
    }
}
