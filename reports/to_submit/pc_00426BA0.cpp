// verify: python portal/verify.py reports/to_submit/pc_00426BA0.cpp --va 0x00426BA0 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00426BA0
// what: Returns the block pointer plus 0x0C when the flag byte at +0x0C is set, plus 0x24 when it is not.
// how: twin
// unit: same source as xb 0x00018540 (xb_00018540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_00426BA0
{
public:
    char* sub_00426BA0();
    char* m_Field00;             // +0x00
    char m_pad04[0x8];
    bool m_Field0C;              // +0x0C
};

char* Class_00426BA0::sub_00426BA0()
{
    if (m_Field0C) {
        return m_Field00 + 0x0C;
    }
    return m_Field00 + 0x24;
}
