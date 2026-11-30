// verify: python portal/verify.py reports/to_submit/pc_005C4700.cpp --va 0x005C4700 --bin pc --match 'sub_005C4700'
// bin: pc
// va: 0x005C4700
// what: Stores a non-null value into m_Field48.
// how: twin
// unit: byte twin of xb 0x00197210 (sub_00197210): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_005C4700
{
public:
    void sub_005C4700(int value);
    char m_pad00[0x48];
    int m_Field48; // +0x48
};

void Class_005C4700::sub_005C4700(int value)
{
    if (value) {
        m_Field48 = value;
    }
}
