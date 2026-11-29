// bin: xb
// va: 0x002E3E70
// what: Calls sub_00250E80 with its second argument and 0x4000; the first argument is ignored.
// unit: twin of 0x00067BD0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" void __cdecl sub_00250E80(int, int);

class Class_002E3E70
{
public:
    void sub_002E3E70(int a1, int a2);
};

void Class_002E3E70::sub_002E3E70(int a1, int a2)
{
    sub_00250E80(a2, 0x4000);
}
