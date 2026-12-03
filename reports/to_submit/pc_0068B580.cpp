// verify: python portal/verify.py reports/to_submit/pc_0068B580.cpp --va 0x0068B580 --bin pc --match 'sub_0068B580'
// bin: pc
// va: 0x0068B580
// what: Sets up the object: clears its members, stores the default and reads two values from the global device.
// unit: same class as its Xbox twin xb 0x00262930; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// sub_0068B580 (0x00262930, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual int vfunc_13();
    virtual int vfunc_14();
};

extern "C" char DAT_0076A4E4[];
extern "C" int DAT_00831680;

class Class_0068B580
{
public:
    Class_0068B580* sub_0068B580();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    bool m_Field0C; // +0x0C
    char m_pad0D[0x3];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

Class_0068B580* Class_0068B580::sub_0068B580()
{
    m_Field04 = 0;
    m_Field00 = (int)DAT_0076A4E4;
    m_Field08 = 0;
    m_Field0C = false;
    m_Field10 = ((Object*)DAT_00831680)->vfunc_14();
    m_Field14 = ((Object*)DAT_00831680)->vfunc_13();
    return this;
}
