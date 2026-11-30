// verify: python portal/verify.py reports/to_submit/pc_0056A680.cpp --va 0x0056A680 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VCameraManager@@@@|vfunc_02@?$ConcreteClassRep@VCameraManager@@@|vfunc_02@?$ConcreteClassRep@UCameraManager@@@'
// bin: pc
// va: 0x0056A680
// what: Fills in the script system's description of the CameraManager class and lists its fields.
// how: twin
// unit: byte twin of xb 0x0015C600 (ConcreteClassRep<CameraManager>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from proto:0x00024510, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008252C0;
extern "C" int DAT_008252C4;
extern "C" char DAT_007CE914[];
extern "C" char DAT_007CE928[];
extern "C" char DAT_0080F3E0[];
extern "C" int DAT_0080F400;
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class CameraManager;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<CameraManager>::vfunc_02()
{
    sub_00492600(DAT_0080F400, DAT_008252C0);
    DAT_008252C4 = (int)DAT_0080F3E0;
    sub_00495A00((int)DAT_007CE928, 6, 0, 0, 244, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007CE914, 6, 0, 0, 248, 0, 0, 0, 0);
}
