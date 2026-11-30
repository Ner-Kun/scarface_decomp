// verify: python portal/verify.py reports/to_submit/pc_00645D90.cpp --va 0x00645D90 --bin pc --match 'vfunc_08@BufferFileReader@fight'
// bin: pc
// va: 0x00645D90
// what: Returns whether slot 5 gives a value at or past the field at +0x24 (unsigned).
// how: twin
// unit: byte twin of xb 0x0023B940 (xb_0023B940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

namespace fight {

class BufferFileReader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual unsigned int vfunc_05();   // +0x14
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual bool vfunc_08();
    char m_pad04[0x20];
    unsigned int m_Field24;      // +0x24
};

bool BufferFileReader::vfunc_08()
{
    return vfunc_05() >= m_Field24;
}

}
