// verify: python portal/verify.py reports/to_submit/pc_005C06A0.cpp --va 0x005C06A0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VMiniHUDElement@@@'
// bin: pc
// va: 0x005C06A0
// what: Registers the script class MiniHUDElement: links it to its parent class, sets its group and type code (7) and adds one field at +0x24 (0x73780).
// how: twin
// unit: byte twin of xb 0x001BF510 (xb_001BF510): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_0080F3E0[];
extern "C" char DAT_007D5128[];
extern "C" int DAT_0080F400;
extern "C" int DAT_008284A0;
extern "C" int DAT_008284A4;
extern "C" unsigned char DAT_008284A8;
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class MiniHUDElement;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<MiniHUDElement>::vfunc_02()
{
    sub_00492600(DAT_0080F400, DAT_008284A0);
    DAT_008284A4 = (int)DAT_0080F3E0;
    DAT_008284A8 = 7;
    sub_00495A00((int)DAT_007D5128, 8, 0, 0, 0x24, 0, 0, 0, 0);
}
