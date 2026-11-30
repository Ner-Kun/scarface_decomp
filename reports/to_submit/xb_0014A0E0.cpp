// verify: python portal/verify.py reports/to_submit/xb_0014A0E0.cpp --va 0x0014A0E0 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VVehicleAI@'
// bin: xb
// va: 0x0014A0E0
// what: Registers the script class VehicleAI: links it to its parent class, sets its group and adds its fields (0x73780, 0x11BCB0).
// unit: twin of 0x00024EF0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char sub_0014A3E0[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0041BDC0[];
extern "C" char DAT_0042E284[];
extern "C" char DAT_0042E290[];
extern "C" char DAT_0042E2A4[];
extern "C" int DAT_0041BDE0;
extern "C" int DAT_0042E2CC;
extern "C" int DAT_0042E2D0;
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_0011BCB0(int, int, int, int, int, int, int);

class VehicleAI;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<VehicleAI>::vfunc_02()
{
    sub_00070520(DAT_0041BDE0, DAT_0042E2CC);
    DAT_0042E2D0 = (int)DAT_0041BDC0;
    sub_00073780((int)DAT_0042E2A4, 2, 0, 0, 0x20, 0, 0, 0, 0);
    sub_0011BCB0((int)DAT_0042E284, (int)DAT_0042E290, (int)DAT_0039D520, (int)sub_0014A3E0, 3, 3, (int)DAT_0039D520);
}
