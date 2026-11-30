// bin: xb
// va: 0x002D62C0
// what: Hands its second argument, 1 and 1 to 0x2D0270 of the object at +0x00 of its first.
// unit: twin of 0x00024B40 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_002D0270
{
public:
    void sub_002D0270(int a1, int a2, int a3);
};

struct Holder_002D62C0
{
    Class_002D0270* m_Field00;   // +0x00
};

void __cdecl sub_002D62C0(Holder_002D62C0* holder, int a2)
{
    holder->m_Field00->sub_002D0270(a2, 1, 1);
}
