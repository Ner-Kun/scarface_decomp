// bin: xb
// va: 0x00077B80
// what: Passes its second and third arguments on to 0x81E10 of the object at +0x04 of its first.
// unit: twin of 0x00024B40 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00081E10
{
public:
    void sub_00081E10(int a1, int a2);
};

struct Holder_00077B80
{
    int m_Field00;
    Class_00081E10* m_Field04;   // +0x04
};

void __cdecl sub_00077B80(Holder_00077B80* holder, int a2, int a3)
{
    holder->m_Field04->sub_00081E10(a2, a3);
}
