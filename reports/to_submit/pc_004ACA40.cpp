// verify: python portal/verify.py reports/to_submit/pc_004ACA40.cpp --va 0x004ACA40 --bin pc --match 'sub_004ACA40@Class_004ACA40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004ACA40
// what: Adds a value to the four-slot table at +0x00 (count at +0x10) when the value is not 0 and there is room.
// how: twin
// unit: same source as xb 0x00087EB0 (xb_00087EB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_004ACA40
{
public:
    void sub_004ACA40(int value);
    int m_Field00[4];            // +0x00
    unsigned int m_Field10;      // +0x10
};

void Class_004ACA40::sub_004ACA40(int value)
{
    if (value && m_Field10 < 4) {
        m_Field00[m_Field10] = value;
        m_Field10++;
    }
}
