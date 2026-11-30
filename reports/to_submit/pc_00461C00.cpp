// verify: python portal/verify.py reports/to_submit/pc_00461C00.cpp --va 0x00461C00 --bin pc --match 'sub_00461C00'
// bin: pc
// va: 0x00461C00
// what: Goes on to 0x4EB50 of the object at +0x1C of the object the global 0x475768 points to.
// how: twin
// unit: byte twin of xb 0x00047F60 (xb_00047F60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0046A520
{
public:
    void sub_0046A520();
};

struct Holder_00461C00
{
    char m_pad00[0x1C];
    Class_0046A520* m_Field1C;   // +0x1C
};

extern "C" Holder_00461C00* DAT_008111D0;

void __cdecl sub_00461C00()
{
    DAT_008111D0->m_Field1C->sub_0046A520();
}
