// verify: python portal/verify.py reports/to_submit/pc_005C05A0.cpp --va 0x005C05A0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VIntimidationHUD@@@'
// bin: pc
// va: 0x005C05A0
// what: Registers the script class IntimidationHUD: links it to its parent class, sets its group and type code (22) and adds one field at +0x54C (0x73780).
// how: twin
// unit: byte twin of xb 0x001BEC40 (xb_001BEC40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_00827FB0[];
extern "C" char DAT_007D50E4[];
extern "C" int DAT_00827FD0;
extern "C" int DAT_00828398;
extern "C" int DAT_0082839C;
extern "C" unsigned char DAT_008283A0;
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class IntimidationHUD;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<IntimidationHUD>::vfunc_02()
{
    sub_00492600(DAT_00827FD0, DAT_00828398);
    DAT_0082839C = (int)DAT_00827FB0;
    DAT_008283A0 = 0x16;
    sub_00495A00((int)DAT_007D50E4, 4, 0, 0, 0x54C, 0, 0, 0, 0);
}
