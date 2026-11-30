// verify: python portal/verify.py reports/to_submit/pc_004D1940.cpp --va 0x004D1940 --bin pc --match 'sub_004D1940'
// bin: pc
// va: 0x004D1940
// unit: byte twin of xb 0x000ABF30 (sub_000ABF30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D1940 (0x000ABF30, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D1940
{
public:
    void sub_004D1940(int a1);
    int m_Field00; // +0x00
};

void Class_004D1940::sub_004D1940(int a1)
{
    if (m_Field00 != 228) {
        m_Field00 = 228;
        return;
    }
    m_Field00 = a1;
}
