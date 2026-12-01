// verify: python portal/verify.py reports/to_submit/pc_00426E00.cpp --va 0x00426E00 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00426E00
// what: Returns the block pointer plus 0x24 when the flag byte at +0x08 is set, plus 0x0C when it is not.
// how: twin
// unit: same source as xb 0x00018860 (xb_00018860): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_00426E00
{
public:
    char* sub_00426E00();
    char* m_Field00;             // +0x00
    char m_pad04[0x4];
    bool m_Field08;              // +0x08
};

char* Class_00426E00::sub_00426E00()
{
    if (m_Field08) {
        return m_Field00 + 0x24;
    }
    return m_Field00 + 0x0C;
}
