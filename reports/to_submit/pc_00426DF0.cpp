// verify: python portal/verify.py reports/to_submit/pc_00426DF0.cpp --va 0x00426DF0 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00426DF0
// what: Returns the block pointer plus 0x0C when the flag byte at +0x08 is set, plus 0x24 when it is not.
// how: twin
// unit: same source as xb 0x00018840 (xb_00018840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_00426DF0
{
public:
    char* sub_00426DF0();
    char* m_Field00;             // +0x00
    char m_pad04[0x4];
    bool m_Field08;              // +0x08
};

char* Class_00426DF0::sub_00426DF0()
{
    if (m_Field08) {
        return m_Field00 + 0x0C;
    }
    return m_Field00 + 0x24;
}
