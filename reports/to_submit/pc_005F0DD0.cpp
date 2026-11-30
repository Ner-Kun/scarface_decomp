// verify: python portal/verify.py reports/to_submit/pc_005F0DD0.cpp --va 0x005F0DD0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VZoneSoundObject@@@@|vfunc_02@?$ConcreteClassRep@VZoneSoundObject@@@|vfunc_02@?$ConcreteClassRep@UZoneSoundObject@@@'
// bin: pc
// va: 0x005F0DD0
// what: Fills in the script system's description of the ZoneSoundObject class and lists its fields.
// how: twin
// unit: byte twin of xb 0x001D7980 (ConcreteClassRep<ZoneSoundObject>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from proto:0x00024510, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082B9AC;
extern "C" int DAT_0082B9B0;
extern "C" char DAT_007DB130[];
extern "C" char DAT_007DB140[];
extern "C" char DAT_0080F3E0[];
extern "C" int DAT_0080F400;
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class ZoneSoundObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<ZoneSoundObject>::vfunc_02()
{
    sub_00492600(DAT_0080F400, DAT_0082B9AC);
    DAT_0082B9B0 = (int)DAT_0080F3E0;
    sub_00495A00((int)DAT_007DB140, 8, 0, 0, 32, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DB130, 8, 0, 0, 36, 0, 0, 0, 0);
}
