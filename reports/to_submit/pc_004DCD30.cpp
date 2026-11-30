// verify: python portal/verify.py reports/to_submit/pc_004DCD30.cpp --va 0x004DCD30 --bin pc --match 'sub_004DCD30'
// bin: pc
// va: 0x004DCD30
// what: If the pointer at +0x00 is non-null, dereferences it and returns sub_00011770(); otherwise returns 0.
// how: twin
// unit: byte twin of xb 0x000B8390 (sub_000B8390): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Inner_004DCD30
{
    int sub_0041FE50();
};

class Class_004DCD30
{
public:
    int sub_004DCD30();
    Inner_004DCD30** m_Field00; // +0x00
};

int Class_004DCD30::sub_004DCD30()
{
    int result = 0;
    Inner_004DCD30** p = m_Field00;
    if (p) {
        result = (*p)->sub_0041FE50();
    }
    return result;
}
