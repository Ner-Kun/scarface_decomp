// verify: python portal/verify.py reports/to_submit/pc_0054BD50.cpp --va 0x0054BD50 --bin pc --match 'sub_0054BD50@Class_0054BD50'
// bin: pc
// va: 0x0054BD50
// what: Stores at +0x30 the value at +0x10 of the object it is given, or 0 when it is given none.
// how: twin
// unit: byte twin of xb 0x0013CCF0 (xb_0013CCF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Source_0054BD50
{
    char m_pad00[0x10];
    int m_Field10;               // +0x10
};

class Class_0054BD50
{
public:
    void sub_0054BD50(Source_0054BD50* source);
    char m_pad00[0x30];
    int m_Field30;               // +0x30
};

void Class_0054BD50::sub_0054BD50(Source_0054BD50* source)
{
    if (source) {
        m_Field30 = source->m_Field10;
    } else {
        m_Field30 = 0;
    }
}
