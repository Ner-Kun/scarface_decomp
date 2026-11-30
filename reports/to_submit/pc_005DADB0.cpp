// verify: python portal/verify.py reports/to_submit/pc_005DADB0.cpp --va 0x005DADB0 --bin pc --match 'sub_005DADB0'
// bin: pc
// va: 0x005DADB0
// what: Stores a non-null first argument into m_Field10.
// how: twin
// unit: byte twin of xb 0x001C45F0 (sub_001C45F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_005DADB0
{
public:
    void sub_005DADB0(int value, int a2);
    char m_pad00[0x10];
    int m_Field10; // +0x10
};

void Class_005DADB0::sub_005DADB0(int value, int)
{
    if (value) {
        m_Field10 = value;
    }
}
