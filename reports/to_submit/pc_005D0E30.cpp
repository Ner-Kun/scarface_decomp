// verify: python portal/verify.py reports/to_submit/pc_005D0E30.cpp --va 0x005D0E30 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VHitsHUD@'
// bin: pc
// va: 0x005D0E30
// what: Registers the script class HitsHUD: links it to its parent class, sets its group and type codes and adds its fields (0x73780).
// how: twin
// unit: byte twin of xb 0x001BCC90 (xb_001BCC90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_007D5E78[];
extern "C" char DAT_00827FB0[];
extern "C" int DAT_00828F20;
extern "C" int DAT_00828F24;
extern "C" int DAT_00827FD0;
extern "C" unsigned char DAT_00828F28;
extern "C" unsigned char DAT_00827FD8;
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class HitsHUD;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<HitsHUD>::vfunc_02()
{
    sub_00492600(DAT_00827FD0, DAT_00828F20);
    DAT_00828F24 = (int)DAT_00827FB0;
    DAT_00828F28 = 0x16;
    DAT_00827FD8 = 0x16;
    sub_00495A00((int)DAT_007D5E78, 6, 0, 0, 0xa8, 0, 0, 0, 0);
}
