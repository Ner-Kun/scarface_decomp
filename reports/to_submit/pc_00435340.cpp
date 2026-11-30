// verify: python portal/verify.py reports/to_submit/pc_00435340.cpp --va 0x00435340 --bin pc --match 'sub_00435340@Class_00435340'
// bin: pc
// va: 0x00435340
// what: When the object at +0x08 exists and has something at +0x18, hands the object to that thing's 0x23A310 and returns true; otherwise false.
// how: twin
// unit: byte twin of xb 0x00022110 (xb_00022110): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

struct Object_00435340;

class Class_00644E70
{
public:
    void sub_00644E70(Object_00435340* object);
};

struct Object_00435340
{
    char m_pad00[0x18];
    Class_00644E70* m_Field18;   // +0x18
};

class Class_00435340
{
public:
    bool sub_00435340();
    char m_pad00[0x08];
    Object_00435340* m_Field08;  // +0x08
};

bool Class_00435340::sub_00435340()
{
    bool result = false;
    Object_00435340* object = m_Field08;
    if (object) {
        if (object->m_Field18) {
            object->m_Field18->sub_00644E70(object);
            result = true;
        }
    }
    return result;
}
