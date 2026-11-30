// verify: python portal/verify.py reports/to_submit/pc_006EDAA0.cpp --va 0x006EDAA0 --bin pc --match 'sub_006EDAA0'
// bin: pc
// va: 0x006EDAA0
// what: Passes its second, third and fourth arguments, with 1 put in before the last, to 0x240570 of the object at +0x20 of its first.
// how: twin
// unit: byte twin of xb 0x002D0040 (xb_002D0040): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_006EB050
{
public:
    void sub_006EB050(int a1, int a2, int a3, int a4);
};

struct Holder_006EDAA0
{
    char m_pad00[0x20];
    Class_006EB050* m_Field20;   // +0x20
};

void __cdecl sub_006EDAA0(Holder_006EDAA0* holder, int a2, int a3, int a4)
{
    holder->m_Field20->sub_006EB050(a2, a3, 1, a4);
}
