// verify: python portal/verify.py reports/to_submit/pc_0062B590.cpp --va 0x0062B590 --bin pc --match '??1VehicleFixedWeaponTemplate@'
// bin: pc
// va: 0x0062B590
// what: VehicleFixedWeaponTemplate destructor: puts back its vtable, then the Template base destructor (0x00619F60) runs.
// unit: the game's class VehicleFixedWeaponTemplate (vtable 0x00761F2C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Template
{
public:
    virtual ~Template();
};
class VehicleFixedWeaponTemplate : public Template
{
public:
    virtual ~VehicleFixedWeaponTemplate();
};

VehicleFixedWeaponTemplate::~VehicleFixedWeaponTemplate()
{
}
