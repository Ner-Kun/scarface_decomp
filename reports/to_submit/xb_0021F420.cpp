// verify: python portal/verify.py reports/to_submit/xb_0021F420.cpp --va 0x0021F420 --bin xb --match 'vfunc_04@AddressObject@'
// bin: xb
// va: 0x0021F420
// what: AddressObject: runs the base step (0x2B700), then registers itself with the manager from 0x21F380: id +0x28, +0x0C, the key of type and lineOfSight.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" unsigned int __cdecl sub_00243FA0(const char* name, int a2);

class AddressObject;

class Class_0021DA80
{
public:
    void sub_0021DA80(unsigned short id, AddressObject* object, int a3, unsigned int type, bool lineOfSight);
};

extern "C" Class_0021DA80* __cdecl sub_0021F380();

class AddressObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_0002B700(int a1);   // the base class step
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
    sub_0002B700(a1);
    unsigned int type = sub_00243FA0(m_type, 0);
    sub_0021F380()->sub_0021DA80(m_Field28, this, GetField0C(), type, m_lineOfSight);
}
