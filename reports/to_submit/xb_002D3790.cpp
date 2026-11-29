// bin: xb
// va: 0x002D3790
// what: Calls sub_002D51B0 with the field at +0x0C of the object it is given (a tail jump).
// unit: twin of 0x000533C0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Class_002D3790
{
    char m_pad00[0x0C];
    int m_Field0C;               // +0x0C
};

extern "C" void __cdecl sub_002D51B0(int a1);

void __cdecl sub_002D3790(Class_002D3790* object)
{
    sub_002D51B0(object->m_Field0C);
}
