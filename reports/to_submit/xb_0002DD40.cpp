// verify: python portal/verify.py reports/to_submit/xb_0002DD40.cpp --va 0x0002DD40 --bin xb --match 'ScriptObject_IsA'
// bin: xb
// va: 0x0002DD40
// what: Script command ScriptObject::IsA: looks the class named by the third argument up (0x767E0) and asks the object (0x2BAA0).
// unit: twin of 0x00119A00 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_000767E0(const char* name, int a2);

// The class look-up by name, kept inline (the second argument is always 0).
inline int FindClass(const char* name)
{
    return sub_000767E0(name, 0);
}

class Class_0002DD40
{
public:
    bool sub_0002BAA0(int classRep);
};

namespace Script {

bool __cdecl ScriptObject_IsA(Class_0002DD40* object, int argc, const char** argv)
{
    return object->sub_0002BAA0(FindClass(argv[2]));
}

}
