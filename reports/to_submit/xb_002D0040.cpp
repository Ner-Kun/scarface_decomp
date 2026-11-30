// verify: python portal/verify.py reports/to_submit/xb_002D0040.cpp --va 0x002D0040 --bin xb --match 'sub_002D0040'
// bin: xb
// va: 0x002D0040
// what: Passes its second, third and fourth arguments, with 1 put in before the last, to 0x240570 of the object at +0x20 of its first.
// unit: twin of 0x00047E90 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00240570
{
public:
    void sub_00240570(int a1, int a2, int a3, int a4);
};

struct Holder_002D0040
{
    char m_pad00[0x20];
    Class_00240570* m_Field20;   // +0x20
};

void __cdecl sub_002D0040(Holder_002D0040* holder, int a2, int a3, int a4)
{
    holder->m_Field20->sub_00240570(a2, a3, 1, a4);
}
