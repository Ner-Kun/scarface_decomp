// verify: python portal/verify.py reports/to_submit/pc_0040A510.cpp --va 0x0040A510 --bin pc --match 'sub_0040A510'
// bin: pc
// va: 0x0040A510
// what: Returns the 16-bit field at +0x02 if the argument equals 2, otherwise returns 0xFFFF.
// how: twin
// unit: byte twin of xb 0x000D8070 (sub_000D8070): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_0040A510
{
public:
    unsigned short sub_0040A510(int kind);
    char m_pad00[0x2];
    unsigned short m_Field02; // +0x02
};

unsigned short Class_0040A510::sub_0040A510(int kind)
{
    if (kind == 2) {
        return m_Field02;
    }
    return 0xFFFF;
}
