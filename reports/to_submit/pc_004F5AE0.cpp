// verify: python portal/verify.py reports/to_submit/pc_004F5AE0.cpp --va 0x004F5AE0 --bin pc --match 'TutorialAddSequence'
// bin: pc
// va: 0x004F5AE0
// what: Script command TutorialAddSequence: gives argument 1 as a float, the key of argument 2 and argument 3 to 0x233080 of 0x492910.
// how: twin
// unit: same source as xb 0x00231400 (xb_00231400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);   // text to number
extern "C" unsigned int __cdecl sub_006DC190(const char* name, int a2);
class Class_004F7980
{
public:
    void sub_004F7980(float a1, unsigned int key, const char* a3);
};
extern "C" Class_004F7980* DAT_00823508;

namespace Script {

void __cdecl TutorialAddSequence(void* object, int argc, const char** argv)
{
    Class_004F7980* tutorial = DAT_00823508;
    tutorial->sub_004F7980((float)sub_004C0880(argv[1]), sub_006DC190(argv[2], 0), argv[3]);
}

}
