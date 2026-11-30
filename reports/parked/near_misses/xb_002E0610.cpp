// bin: xb
// va: 0x002E0610
// what: Clears the values at +0x10 (one byte) to +0x24 of the object it is given, then goes on to 0x2E05C0 with it.
// unit: twin of 0x00071BC0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Object_002E0610
{
    char m_pad00[0x10];
    bool m_Field10;              // +0x10
    int m_Field14;               // +0x14
    int m_Field18;               // +0x18
    int m_Field1C;               // +0x1C
    int m_Field20;               // +0x20
    int m_Field24;               // +0x24
};

extern "C" void __cdecl sub_002E05C0(Object_002E0610* object);

void __cdecl sub_002E0610(Object_002E0610* object)
{
    object->m_Field14 = 0;
    object->m_Field18 = 0;
    object->m_Field10 = false;
    object->m_Field1C = 0;
    object->m_Field20 = 0;
    object->m_Field24 = 0;
    sub_002E05C0(object);
}
