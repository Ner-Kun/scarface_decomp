// verify: python portal/verify.py reports/to_submit/xb_00120940.cpp --va 0x00120940 --bin xb --match 'sub_00120940@Class_00120940'
// bin: xb
// va: 0x00120940
// what: Constructor: runs the base constructor (0x11E180), then stores its bool at +0x08, the vtable and its value at +0x0C.
// unit: twin of 0x0010F7C0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003AE990[];   // this class's vtable

class Class_00120940
{
public:
    Class_00120940* sub_00120940(int a1, bool a2);
    void sub_0011E180();         // the base class constructor
    int m_Field00;               // +0x00
    int m_Field04;               // +0x04
    bool m_Field08;              // +0x08
    int m_Field0C;               // +0x0C
};

Class_00120940* Class_00120940::sub_00120940(int a1, bool a2)
{
    sub_0011E180();
    m_Field08 = a2;
    m_Field00 = (int)DAT_003AE990;
    m_Field0C = a1;
    return this;
}
