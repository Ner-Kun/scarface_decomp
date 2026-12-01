// verify: python portal/verify.py reports/to_submit/pc_0063EAB0.cpp --va 0x0063EAB0 --bin pc --match 'vfunc_04@AddressObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0063EAB0
// what: AddressObject: runs the base step (0x2B700), then registers itself with the manager from 0x21F380: id +0x28, +0x0C, the key of type and lineOfSight.
// how: twin
// unit: same source as xb 0x0021F420 (xb_0021F420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" unsigned int __cdecl sub_006DC190(const char* name, int a2);

class AddressObject;

class Class_0063D020
{
public:
    void sub_0063D020(unsigned short id, AddressObject* object, int a3, unsigned int type, bool lineOfSight);
};

extern "C" Class_0063D020* __cdecl sub_0063E950();

class AddressObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_004444D0(int a1);   // the base class step
    int GetField0C() { return m_Field0C; }
    char m_pad04[0x08];
    int m_Field0C;              // +0x0C
    char m_pad10[0x10];
    const char* m_type;         // +0x20
    bool m_lineOfSight;         // +0x24
    char m_pad25[0x03];
    unsigned short m_Field28;   // +0x28
};

void AddressObject::vfunc_04(int a1)
{
    sub_004444D0(a1);
    unsigned int type = sub_006DC190(m_type, 0);
    sub_0063E950()->sub_0063D020(m_Field28, this, GetField0C(), type, m_lineOfSight);
}
