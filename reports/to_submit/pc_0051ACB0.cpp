// verify: python portal/verify.py reports/to_submit/pc_0051ACB0.cpp --va 0x0051ACB0 --bin pc --match 'sub_0051ACB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0051ACB0
// unit: same source as xb 0x00111C00 (sub_00111C00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0051ACB0 (0x00111C00, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __stdcall sub_0051AC20(int, int);

class Class_0051ACB0
{
public:
    void sub_0051ACB0(int a1);
    int m_Field00; // +0x00
};

void Class_0051ACB0::sub_0051ACB0(int a1)
{
    if (!sub_0051AC20(a1, 0)) {
        m_Field00 = !m_Field00;
    }
}
