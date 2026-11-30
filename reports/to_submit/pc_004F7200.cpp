// verify: python portal/verify.py reports/to_submit/pc_004F7200.cpp --va 0x004F7200 --bin pc --match 'sub_004F7200'
// bin: pc
// va: 0x004F7200
// what: Gets an object from 0x1A5040 and, if there is one, hands the value at +0x08 of its argument to that object's 0x1A53F0.
// how: twin
// unit: same source as xb 0x00232A80 (xb_00232A80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_005D07A0
{
public:
    void sub_005D07A0(int value);
};

extern "C" Class_005D07A0* __cdecl sub_005D03C0();

struct Holder_004F7200
{
    char m_pad00[0x08];
    int m_Field08;               // +0x08
};

void __cdecl sub_004F7200(Holder_004F7200* holder)
{
    Class_005D07A0* target = sub_005D03C0();
    if (target) {
        target->sub_005D07A0(holder->m_Field08);
    }
}
