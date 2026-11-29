// bin: xb
// va: 0x0002DD40
// what: Script command ScriptObject::IsA: looks the class named by the third argument up (0x767E0) and asks the object (0x2BAA0).
// unit: twin of 0x00119A00 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_000767E0(int name, int a2);

class Class_0002DD40
{
public:
    bool sub_0002BAA0(int classRep);
};

namespace Script {

bool __cdecl ScriptObject_IsA(Class_0002DD40* object, int argc, int* argv)
{
    return object->sub_0002BAA0(sub_000767E0(argv[2], 0));
}

}
