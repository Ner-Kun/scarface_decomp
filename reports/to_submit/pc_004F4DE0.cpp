// verify: python portal/verify.py reports/to_submit/pc_004F4DE0.cpp --va 0x004F4DE0 --bin pc --match 'CVM_SetWaitingForLoad'
// bin: pc
// va: 0x004F4DE0
// what: Script command CVM_SetWaitingForLoad: turns its text argument into true or false and hands it to 0x1E82F0 of the object at the global 0x48F740.
// how: twin
// unit: same source as xb 0x00230830 (xb_00230830): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false

class Class_00602490
{
public:
    void sub_00602490(bool value);
};

extern "C" Class_00602490* DAT_0082C020;

namespace Script {

void __cdecl CVM_SetWaitingForLoad(int a1, int argc, const char** argv)
{
    Class_00602490* object = DAT_0082C020;
    object->sub_00602490(sub_004C05C0(argv[1]));
}

}
