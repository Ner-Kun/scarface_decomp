// verify: python portal/verify.py reports/to_submit/pc_005D3DF0.cpp --va 0x005D3DF0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VViceCopHUD@'
// bin: pc
// va: 0x005D3DF0
// what: Registers the script class ViceCopHUD: links it to its parent class, sets its group and type codes and adds its fields (0x73780).
// how: twin
// unit: byte twin of xb 0x001BFC40 (xb_001BFC40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_00827FB0[];
extern "C" char DAT_007D6BD0[];
extern "C" int DAT_00827FD0;
extern "C" int DAT_00829DE8;
extern "C" int DAT_00829DEC;
extern "C" unsigned char DAT_00827FD8;
extern "C" unsigned char DAT_00829DF0;
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class ViceCopHUD;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<ViceCopHUD>::vfunc_02()
{
    sub_00492600(DAT_00827FD0, DAT_00829DE8);
    DAT_00829DEC = (int)DAT_00827FB0;
    DAT_00829DF0 = 0x16;
    DAT_00827FD8 = 0x16;
    sub_00495A00((int)DAT_007D6BD0, 8, 0, 0, 0x70, 0, 0, 0, 0);
}
