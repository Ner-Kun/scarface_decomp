// verify: python portal/verify.py reports/to_submit/pc_004979B0.cpp --va 0x004979B0 --bin pc --match 'vfunc_03@MemStream@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004979B0
// what: Says whether any of the given mask bits is set in the flags at +0x10 (bit 2 counted as always set); false when the state at +0x04 is 4.
// how: twin
// unit: same source as xb 0x000756F0 (xb_000756F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class MemStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual bool vfunc_03(unsigned int mask);
    int m_Field04;               // +0x04
    char m_pad08[0x08];
    unsigned int m_Field10;      // +0x10
};

bool MemStream::vfunc_03(unsigned int mask)
{
    if (m_Field04 == 4) {
        return false;
    }
    return ((m_Field10 | 4) & mask) != 0;
}
