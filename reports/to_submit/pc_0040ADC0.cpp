// verify: python portal/verify.py reports/to_submit/pc_0040ADC0.cpp --va 0x0040ADC0 --bin pc --match 'sub_0040ADC0'
// bin: pc
// va: 0x0040ADC0
// unit: byte twin of xb 0x000D8750 (sub_000D8750): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0040ADC0 (0x000D8750, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0040ADC0
{
public:
    void sub_0040ADC0(bool a1);
    char m_pad00[0x22C];
    unsigned char m_Field22C; // +0x22C
};

void Class_0040ADC0::sub_0040ADC0(bool a1)
{
    unsigned char t1;

    t1 = m_Field22C;
    if (((unsigned char)(m_Field22C >> 7)) != a1) {
        m_Field22C = (unsigned char)(((unsigned char)(t1 & 127)) | ((unsigned char)(a1 << 7)));
    }
}
