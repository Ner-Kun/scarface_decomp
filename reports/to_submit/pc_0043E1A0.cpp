// verify: python portal/verify.py reports/to_submit/pc_0043E1A0.cpp --va 0x0043E1A0 --bin pc --match 'sub_0043E1A0@Class_0043E1A0'
// bin: pc
// va: 0x0043E1A0
// what: Frees what +0x284 points to (0x2445E0), if anything, and clears the pointer.
// how: twin
// unit: same source as xb 0x000CBCC0 (xb_000CBCC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_006DC520(int p);

class Class_0043E1A0
{
public:
    void sub_0043E1A0();
    char m_pad00[0x284];
    int m_Field284;              // +0x284
};

void Class_0043E1A0::sub_0043E1A0()
{
    if (m_Field284) {
        sub_006DC520(m_Field284);
        m_Field284 = 0;
    }
}
