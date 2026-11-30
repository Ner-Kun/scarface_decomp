// verify: python portal/verify.py reports/to_submit/xb_00231400.cpp --va 0x00231400 --bin xb --match 'TutorialAddSequence'
// bin: xb
// va: 0x00231400
// what: Script command TutorialAddSequence: gives argument 1 as a float, the key of argument 2 and argument 3 to 0x233080 of 0x492910.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
extern "C" unsigned int __cdecl sub_00243FA0(const char* name, int a2);
class Class_00233080
{
public:
    void sub_00233080(float a1, unsigned int key, const char* a3);
};
extern "C" Class_00233080* DAT_00492910;

namespace Script {

void __cdecl TutorialAddSequence(void* object, int argc, const char** argv)
{
    Class_00233080* tutorial = DAT_00492910;
    tutorial->sub_00233080((float)sub_00099E50(argv[1]), sub_00243FA0(argv[2], 0), argv[3]);
}

}
