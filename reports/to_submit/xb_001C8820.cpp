// bin: xb
// va: 0x001C8820
// what: Asks the object it is given for a value (0x26CF80) and hands that back to the same object (0x1C8140).
// unit: twin of 0x001295B0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_001C8820
{
public:
    int sub_0026CF80();
    int sub_001C8140(int a1);
};

int __cdecl sub_001C8820(Class_001C8820* object)
{
    return object->sub_001C8140(object->sub_0026CF80());
}
