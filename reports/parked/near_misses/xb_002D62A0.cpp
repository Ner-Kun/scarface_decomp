// bin: xb
// va: 0x002D62A0
// what: Hands the address of its second argument and 1 to 0x2D02C0 of the object at +0x00 of its first.
// unit: twin of 0x0001CE60 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_002D02C0
{
public:
    void sub_002D02C0(int* value, int count);
};

struct Holder_002D62A0
{
    Class_002D02C0* m_Field00;   // +0x00
};

void __cdecl sub_002D62A0(Holder_002D62A0* holder, int value)
{
    holder->m_Field00->sub_002D02C0(&value, 1);
}
