// verify: python portal/verify.py reports/to_submit/xb_0011C840.cpp --va 0x0011C840 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VAITask_ForcedIntimidation@@@'
// bin: xb
// va: 0x0011C840
// what: Registers the script class AITask_ForcedIntimidation: links it to its parent class, sets its group and adds one method (0x11BE20, method 0x125EE0).
// unit: twin of 0x0002D2E0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0039D520[];
extern "C" char DAT_00428EA0[];
extern "C" char DAT_0042AE48[];
extern "C" char DAT_0042AE64[];
extern "C" int DAT_00428EC0;
extern "C" int DAT_00429440;
extern "C" int DAT_00429444;
extern "C" void __cdecl sub_00070520(int, int);

// The task has two parts with virtual functions (vtables 0x3AFB84 and 0x3AFB7C), so a pointer to one of
// its methods is two words: the function and a this-adjustment.
struct AITask_ForcedIntimidation_Part1 { int m_Field00; };
struct AITask_ForcedIntimidation_Part2 { int m_Field00; };

class AITask_ForcedIntimidation : public AITask_ForcedIntimidation_Part1, public AITask_ForcedIntimidation_Part2
{
public:
    void sub_00125EE0();
};

typedef void (AITask_ForcedIntimidation::*Method)();

extern "C" void __cdecl sub_0011BE20(int, int, int, Method, int, int, int);

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<AITask_ForcedIntimidation>::vfunc_02()
{
    sub_00070520(DAT_00428EC0, DAT_00429440);
    DAT_00429444 = (int)DAT_00428EA0;
    sub_0011BE20((int)DAT_0042AE48, (int)DAT_0042AE64, (int)DAT_0039D520, &AITask_ForcedIntimidation::sub_00125EE0, 3, 3, (int)DAT_0039D520);
}
