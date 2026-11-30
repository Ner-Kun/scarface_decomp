// verify: python portal/verify.py reports/to_submit/pc_00447450.cpp --va 0x00447450 --bin pc --match 'ScriptObject_IsA'
// bin: pc
// va: 0x00447450
// what: Script command ScriptObject::IsA: looks the class named by the third argument up (0x767E0) and asks the object (0x2BAA0).
// how: twin
// unit: byte twin of xb 0x0002DD40 (xb_0002DD40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00498B10(const char* name, int a2);

// The class look-up by name, kept inline (the second argument is always 0).
inline int FindClass(const char* name)
{
    return sub_00498B10(name, 0);
}

class Class_00447450
{
public:
    bool sub_00444870(int classRep);
};

namespace Script {

bool __cdecl ScriptObject_IsA(Class_00447450* object, int argc, const char** argv)
{
    return object->sub_00444870(FindClass(argv[2]));
}

}
