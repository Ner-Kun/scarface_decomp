// verify: python portal/verify.py reports/to_submit/pc_005C1180.cpp --va 0x005C1180 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VDistanceBubble@'
// bin: pc
// va: 0x005C1180
// what: Registers the script class DistanceBubble: links it to its parent class, sets its group and type codes and adds its fields (0x73780).
// how: twin
// unit: byte twin of xb 0x001BFD20 (xb_001BFD20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_00827FB0[];
extern "C" char DAT_007D53E0[];
extern "C" int DAT_00827FD0;
extern "C" int DAT_00828810;
extern "C" int DAT_00828814;
extern "C" unsigned char DAT_00827FD8;
extern "C" unsigned char DAT_00828818;
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class DistanceBubble;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<DistanceBubble>::vfunc_02()
{
    sub_00492600(DAT_00827FD0, DAT_00828810);
    DAT_00828814 = (int)DAT_00827FB0;
    DAT_00828818 = 0x16;
    DAT_00827FD8 = 0x16;
    sub_00495A00((int)DAT_007D53E0, 8, 0, 0, 0x68, 0, 0, 0, 0);
}
