// verify: python portal/verify.py reports/to_submit/pc_0062B4A0.cpp --va 0x0062B4A0 --bin pc --match '??1VehicleMountedWeaponTemplate@'
// bin: pc
// va: 0x0062B4A0
// what: VehicleMountedWeaponTemplate destructor: puts back its vtable, then the Template base destructor (0x00619F60) runs.
// unit: the game's class VehicleMountedWeaponTemplate (vtable 0x00761EA4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Template
{
public:
    virtual ~Template();
};
class VehicleMountedWeaponTemplate : public Template
{
public:
    virtual ~VehicleMountedWeaponTemplate();
};

VehicleMountedWeaponTemplate::~VehicleMountedWeaponTemplate()
{
}
