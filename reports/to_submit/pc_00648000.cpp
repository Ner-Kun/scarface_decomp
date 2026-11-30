// verify: python portal/verify.py reports/to_submit/pc_00648000.cpp --va 0x00648000 --bin pc --match 'vfunc_07@BufferFileReader@fight@@|vfunc_07@BufferFileReader@fight@'
// bin: pc
// va: 0x00648000
// unit: byte twin of xb 0x0023DA40 (fight::BufferFileReader::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// fight::BufferFileReader::vfunc_07 (0x0023DA40, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace fight {

class BufferFileReader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07();
    void sub_00647E90();
    char m_pad04[0xC];
    int m_Field10; // +0x10
    char m_pad14[0x4];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

bool BufferFileReader::vfunc_07()
{
    bool t2;

    if ((unsigned int)m_Field1C >= (unsigned int)m_Field18) {
        sub_00647E90();
    }
    t2 = *(bool*)(m_Field1C + m_Field10);
    m_Field1C = m_Field1C + 1;
    return t2;
}

}
